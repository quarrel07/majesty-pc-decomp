// Runtime for one translated Visual C++ 6.0 program (CL with C1, C1XX and C2; LINK with MSPDB60; CVTRES, LIB, DUMPBIN):
// the 4 GB memory arena the 32-bit program lives in, its images, heap and stack, call dispatch between translated
// functions and the Windows/C-runtime stand-ins (src/win/*.cpp), and the x87 helpers the generated code uses.
// First written for other ports by the same owner, and cut down to what a command-line program needs.
// NATIVECC_LINK: the variant for LINK, CVTRES, LIB and DUMPBIN. CL is built without it.
#include <mach-o/dyld.h>
#include "recomp/cpu.h"
#include "win/win.h"
#include <sys/mman.h>
#include <execinfo.h>
#include <csignal>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cctype>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>
#include <unistd.h>

u8* g_arena;
thread_local CPU* g_cpu;

static const u64 ARENA_SIZE = 1ull << 32;
static const u32 NULL_GUARD = 0x10000;
static const u32 STACK_TOP = 0x003F0000;  // below the image at 0x400000
static const u32 STACK_SIZE = 0x00300000;
#ifdef NATIVECC_VC9
static const u32 HEAP_START = 0x52000000;  // Visual C++ 2008: between the bases of C2, CLUI and MSPDB80 and those of the
static const u32 HEAP_END = 0x78000000;    // runtime (MSVCP90, MSVCR90)
#elif defined(NATIVECC_LINK)
static const u32 HEAP_START = 0x48000000;  // LINK: a heap below 2 GB, where a Windows program's memory ends; under it
                                           // room for the .ilk, which LINK maps at 0x3FFF0000 (see kernel.cpp)
static const u32 HEAP_END = 0x7FFF0000;
#else
static const u32 HEAP_START = 0x10000000;
static const u32 HEAP_END = 0xC0000000;
#endif
static const u32 NATIVE_FN_BASE = 0xF0000000;
static const u32 MAGIC_RETURN = 0xFFFFFFF0;

void rt_fatal(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    fprintf(stderr, "nativecc FATAL: ");
    vfprintf(stderr, fmt, ap);
    fprintf(stderr, "\n");
    va_end(ap);
    void* bt[32];
    backtrace_symbols_fd(bt, backtrace(bt, 32), 2);
    _Exit(134);
}
void rt_log(const char* fmt, ...) {
    if (!getenv("NATIVECC_LOG")) return;
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    fputc('\n', stderr);
    va_end(ap);
}

#ifdef NATIVECC_VC9
bool seh_fault(void* context, u32 address);   // src/win9/seh.cpp
#endif
static void crash_handler(int sig, siginfo_t* si, void* context) {
#ifdef NATIVECC_VC9
    // C1 and C1XX count on it: an access violation while they recover from errors in the source is caught by the program
    if ((sig == SIGSEGV || sig == SIGBUS) && (u8*)si->si_addr >= g_arena && (u8*)si->si_addr < g_arena + ARENA_SIZE &&
        seh_fault(context, (u32)((u8*)si->si_addr - g_arena))) return;
#endif
    char msg[160];
    int len = snprintf(msg, sizeof msg, "nativecc CRASH: signal %d at %p (program address %08lx)\n", sig, si->si_addr,
                       (unsigned long)((u8*)si->si_addr - g_arena));
    write(2, msg, len);
    void* bt[32];
    backtrace_symbols_fd(bt, backtrace(bt, 32), 2);
    _Exit(128 + sig);
}

u32 rt_native_to_arena(const void* p) {
    if (!p) return 0;
    const u8* b = (const u8*)p;
    if (b < g_arena || b >= g_arena + ARENA_SIZE) rt_fatal("native pointer %p is outside program memory", p);
    return (u32)(b - g_arena);
}

// ---- Heap (malloc/free of the program and of the stand-ins) ----
// Freed blocks are kept by size and reused; memory is handed out zeroed like a fresh process's.
struct Blk { u32 size, used, pad0, pad1; };  // 16-byte header before each block
static u32 g_brk = HEAP_START;
static std::multimap<u32, u32> g_free;  // size -> address of header
static u32 carve(u32 need) {
#ifndef NATIVECC_LINK
    // the images of UNDNAME.DLL, C1XX, C1 and C2 sit at 0x10200000 to 0x107ba000: never hand out memory there
    if (g_brk < 0x10800000 && g_brk + need > 0x10200000) g_brk = 0x10800000;
#endif
    if (g_brk + need > HEAP_END) rt_fatal("heap exhausted");
    u32 a = g_brk;
    g_brk += need;
    return a;
}
u32 rt_malloc(u32 n) {
    u32 need = ((n + 15) & ~15u) + 16;
    u32 a, sz = need;
    auto it = g_free.lower_bound(need);
    if (it != g_free.end() && it->first <= need * 2 + 64) {
        a = it->second;
        sz = it->first;
        g_free.erase(it);
        memset(g_arena + a + 16, 0, sz - 16);
    } else {
        a = carve(need);
    }
    Blk* b = (Blk*)(g_arena + a);
    b->size = sz;
    b->used = n;
    return a + 16;
}
u32 rt_calloc(u32 n) { return rt_malloc(n); }
u32 rt_msize(u32 p) { return p ? ((Blk*)(g_arena + p - 16))->used : 0; }
void rt_free(u32 p) {
    if (!p) return;
    Blk* b = (Blk*)(g_arena + p - 16);
    if (!b->size) rt_fatal("free of a block that is not allocated (%08x)", p);
    g_free.insert({b->size, p - 16});
    b->size = b->size;  // keep the size for reuse
}
u32 rt_realloc(u32 p, u32 n) {
    if (!p) return rt_malloc(n);
    if (!n) { rt_free(p); return 0; }
    Blk* b = (Blk*)(g_arena + p - 16);
    if (n + 16 <= b->size) { b->used = n; return p; }
    u32 q = rt_malloc(n);
    memcpy(g_arena + q, g_arena + p, b->used < n ? b->used : n);
    rt_free(p);
    return q;
}

// ---- Native functions the program can call (stand-ins) ----
struct NativeFn { rt_thunk fn; const char* name; int nargs; };
static std::unordered_map<u32, NativeFn> g_fns;
static u32 g_next_native = NATIVE_FN_BASE;
void rt_register(u32 addr, rt_thunk fn, const char* name, int nargs) { g_fns[addr] = {fn, name, nargs}; }
rt_thunk rt_lookup(u32 addr) {
    auto it = g_fns.find(addr);
    return it == g_fns.end() ? nullptr : it->second.fn;
}
bool rt_native_info(u32 addr, rt_thunk& fn, int& nargs, const char*& name) {
    auto it = g_fns.find(addr);
    if (it == g_fns.end()) return false;
    fn = it->second.fn, nargs = it->second.nargs, name = it->second.name;
    return true;
}
u32 rt_new_native_addr(rt_thunk fn, const char* name, int nargs) {
    u32 a = g_next_native;
    g_next_native += 4;
    rt_register(a, fn, name, nargs);
    return a;
}

// ---- Translated functions ----
static std::vector<const RecModule*>& modules() { static std::vector<const RecModule*> v; return v; }
void rec_register_module(const RecModule* m) { modules().push_back(m); }
static std::unordered_map<u32, const RecEntry*> g_rec;
static std::vector<RecEntry> g_owner;
rec_fn rec_owner_fn(u32 addr) {
    auto it = std::lower_bound(g_owner.begin(), g_owner.end(), addr, [](const RecEntry& e, u32 a) { return e.addr < a; });
    return it != g_owner.end() && it->addr == addr ? it->fn : nullptr;
}
void ovf_hit_(u32) {}
void rec_cxx_raise(u32, u32) { rt_fatal("C++ exception thrown (not supported)"); }

[[noreturn]] void rec_divzero(u32 at) { rt_fatal("integer division by zero at %08x", at); }
[[noreturn]] void rec_bad_entry(u32 fn, u32 e) { rt_fatal("function %08x entered at unknown address %08x", fn, e); }
[[noreturn]] void rec_unsupported(u32 at, const char* what) { rt_fatal("unsupported instruction at %08x: %s", at, what); }

// ---- x87 helpers (extended precision is kept as a double) ----
double ld80_(const u8* p) {
    u64 mant;
    u16 se;
    memcpy(&mant, p, 8);
    memcpy(&se, p + 8, 2);
    int exp = se & 0x7fff;
    bool neg = se & 0x8000;
    if (exp == 0 && mant == 0) return neg ? -0.0 : 0.0;
    if (exp == 0x7fff) return (mant << 1) ? NAN : (neg ? -INFINITY : INFINITY);
    double d = ldexp((double)mant, exp - 16383 - 63);  // (double)mant rounds to nearest even, like FLD then FST
    return neg ? -d : d;
}
void st80_(u8* p, double d) {
    u64 mant = 0;
    u16 se = std::signbit(d) ? 0x8000 : 0;
    if (std::isnan(d)) { se |= 0x7fff; mant = 0xC000000000000000ull; }
    else if (std::isinf(d)) { se |= 0x7fff; mant = 0x8000000000000000ull; }
    else if (d != 0) {
        int e;
        double m = frexp(fabs(d), &e);
        mant = (u64)ldexp(m, 64);
        se |= (u16)(e - 1 + 16383);
    }
    memcpy(p, &mant, 8);
    memcpy(p + 8, &se, 2);
}
s64 fround_(double d, u16 cw, int) {
    if (std::isnan(d) || d >= 9223372036854775808.0 || d < -9223372036854775808.0) return INT64_MIN;
    switch ((cw >> 10) & 3) {
        case 0: return (s64)nearbyint(d);
        case 1: return (s64)floor(d);
        case 2: return (s64)ceil(d);
        default: return (s64)trunc(d);
    }
}
s64 ftrunc_(double d, int outbytes) {
    double lim = outbytes >= 8 ? 9223372036854775808.0 : outbytes == 4 ? 2147483648.0 : 32768.0;
    if (std::isnan(d) || d >= lim || d < -lim) return outbytes >= 8 ? INT64_MIN : outbytes == 4 ? (s64)INT32_MIN : (s64)INT16_MIN;
    return (s64)trunc(d);
}
s64 ftrunc_at_(u32, double d, int outbytes) { return ftrunc_(d, outbytes); }
s64 fround_at_(u32, double d, u16 cw, int outbytes) { return fround_(d, cw, outbytes); }
u32 cpuid_(u32 leaf) {
    static u32 block;
    if (!block) block = rt_calloc(16);
    u32* r = (u32*)(g_arena + block);
    r[0] = r[1] = r[2] = r[3] = 0;
    if (leaf == 0) { r[0] = 1; memcpy(&r[1], "Genu", 4); memcpy(&r[2], "ineI", 4); memcpy(&r[3], "ntel", 4); }
    else if (leaf == 1) { r[0] = 0x00000619; r[2] = 1u | 1u << 4 | 1u << 8 | 1u << 15; }
    return block;
}

// ---- Calls ----
void rec_call(CPU* c, u32 addr) {
    auto it = g_rec.find(addr);
    if (it != g_rec.end()) { it->second->fn(c, it->second->entry); return; }
    rt_thunk fn;
    int nargs;
    const char* name;
    if (rt_native_info(addr, fn, nargs, name)) {
        u8* r = c->r;
        u32 esp = R4(REG_ESP);
        if (getenv("NATIVECC_TRACE")) fprintf(stderr, "[call] %s from %08x\n", name, M4(esp));
        extern rt_thunk g_missing_thunk;
        if (fn == g_missing_thunk) rt_fatal("called %s (from %08x), which has no stand-in", name, M4(esp));
        u32 ret = fn((const u32*)(g_arena + esp + 4));
        if (getenv("NATIVECC_TRACE")) fprintf(stderr, "[ret] %s -> %x\n", name, ret);
        R4(REG_EAX) = ret;
        R4(REG_ESP) = esp + 4 + 4 * (u32)nargs;  // pops the return address and stdcall arguments
        return;
    }
    if (addr == MAGIC_RETURN) rt_fatal("program returned into native code unexpectedly");
    if (rec_fn f = rec_owner_fn(addr)) { f(c, addr); return; }
    rt_fatal("call to unknown address %08x", addr);
}
void rec_jump(CPU* c, u32 addr) { rec_call(c, addr); }

u32 rt_invoke(u32 addr, const u32* args, int n) {
    CPU* c = g_cpu;
    u8* r = c->r;
    u32 saved = R4(REG_ESP), esp = saved;
    for (int i = n - 1; i >= 0; i--) { esp -= 4; M4(esp) = args[i]; }
    esp -= 4;
    M4(esp) = MAGIC_RETURN;
    R4(REG_ESP) = esp;
    rec_call(c, addr);
    R4(REG_ESP) = saved;  // cdecl or stdcall: the caller's stack either way
    return R4(REG_EAX);
}

// ---- Image ----
void vm_reserve(u32 base, u32 size);
static u32 load_image(const char* path) {
    FILE* f = fopen(path, "rb");
    if (!f) rt_fatal("could not open %s", path);
    std::vector<u8> d;
    fseek(f, 0, SEEK_END);
    d.resize(ftell(f));
    fseek(f, 0, SEEK_SET);
    if (fread(d.data(), 1, d.size(), f) != d.size()) rt_fatal("could not read %s", path);
    fclose(f);
    u32 pe = *(u32*)&d[0x3c];
    u16 nsec = *(u16*)&d[pe + 6], optsz = *(u16*)&d[pe + 20];
    u32 base = *(u32*)&d[pe + 24 + 28], hdrsz = *(u32*)&d[pe + 24 + 60];
    vm_reserve(base, *(u32*)&d[pe + 24 + 56]);  // VirtualAlloc never hands out the image's pages
    memcpy(g_arena + base, d.data(), hdrsz);
    for (int i = 0; i < nsec; i++) {
        const u8* s = &d[pe + 24 + optsz + i * 40];
        u32 vsize = *(u32*)(s + 8), va = *(u32*)(s + 12), rsize = *(u32*)(s + 16), rptr = *(u32*)(s + 20);
        memcpy(g_arena + base + va, d.data() + rptr, rsize < vsize || !vsize ? rsize : vsize);
    }
    return base;
}

u32 rt_load_library(const char* name);
u32 rt_get_proc(u32 base, u32 name);
static bool is_translated(const std::string& dll);
// Connects every import slot to its stand-in (win_bind in src/win/bind.cpp), or to the export of a DLL whose
// translation is linked in (LINK's MSPDB60.DLL): that DLL is loaded first.
static int resolve_imports(u32 b) {
    int missing = 0;
    u32 pe = M4(b + 0x3c), dir = M4(b + pe + 128);
    for (u32 d = b + dir; dir && M4(d + 12); d += 20) {
        std::string dll = (const char*)g_arena + b + M4(d + 12);
        u32 names = M4(d) ? b + M4(d) : b + M4(d + 16), slots = b + M4(d + 16);
        for (u32 k = 0; M4(names + 4 * k); k++) {
            u32 t = M4(names + 4 * k);
            std::string fn = t & 0x80000000u ? "Ordinal_" + std::to_string(t & 0xffff) : (const char*)g_arena + b + t + 2;
            u32 a;
            if (is_translated(dll) && fn != "_setjmp3" && fn != "longjmp" && fn != "_seh_longjmp_unwind") {
                // (a translated MSVCRT.DLL keeps the stand-ins of setjmp and longjmp: jmp.cpp)
                u32 base = rt_load_library(dll.c_str());
                a = base ? rt_get_proc(base, t & 0x80000000u ? t & 0xffff : b + t + 2) : 0;
            } else if (fn == "__unDName" && is_translated("undname.dll")) {
                // Microsoft's own __unDName (VC98/CRT/SRC/PLATFORM/DLL_LIB/UNDNAME.OBJ in a DLL that setup.py links):
                // C2 writes the names it gives into /Z7 debug records, LINK into its messages and /VERBOSE text
                u32 base = rt_load_library("undname.dll");
                a = base ? rt_get_proc(base, b + t + 2) : 0;
            } else
                a = win_bind(dll.c_str(), fn.c_str());
            if (!a) { a = win_missing(strdup((dll + "!" + fn).c_str())); missing++; }
            M4(slots + 4 * k) = a;
        }
    }
    return missing;
}

// ---- Modules: CL.EXE plus the DLLs it loads (C1, C1XX, C2), each at its own base ----
struct Module { std::string name; u32 base; std::string path; };
static std::vector<Module> g_modules;
static std::string g_bin_dir;  // host folder holding the program (VC98/BIN); MSPDB60.DLL is in COMMON/MSDEV98/BIN
static std::string g_native_dir;  // host folder of this native program (setup.py's bin/, with UNDNAME.DLL)
static std::string lower_base(const char* n) {
    std::string s = n ? n : "";
    size_t k = s.find_last_of("\\/");
    if (k != std::string::npos) s = s.substr(k + 1);
    for (char& c : s) c = (char)tolower((unsigned char)c);
    if (s.find('.') == std::string::npos) s += ".dll";
#ifdef NATIVECC_VC9
    // MSPDB80 passes every call on to MSPDBCORE in a server process of its own (MSPDBSRV, by RPC), so that several compilers
    // can write one program database; here MSPDBCORE, which exports all that MSPDB80 does, is called directly
    if (s == "mspdb80.dll") s = "mspdbcore.dll";
#endif
    return s;
}
// System DLLs with stand-ins only: a handle that no image backs; GetProcAddress on it resolves through the stand-ins.
// C1XX delay-loads ole32 and oleaut32; LINK loads USER32 (LoadStringA for its messages), IMAGEHLP (the checksum) and
// looks at KERNEL32.
#ifndef NATIVECC_LINK
static const char* stub_dlls[] = {"ole32.dll", "oleaut32.dll"};
#else
static const char* stub_dlls[] = {"ole32.dll", "oleaut32.dll", "user32.dll", "kernel32.dll", "imagehlp.dll", "advapi32.dll"};
#endif
static const u32 STUB_BASE = 0x7f000000u;
static u32 stub_handle(const std::string& n) {
    for (u32 i = 0; i < sizeof stub_dlls / sizeof *stub_dlls; i++)
        if (n == stub_dlls[i]) return STUB_BASE + 0x10000u * i;
    return 0;
}
u32 rt_module_base(const char* name) {
    if (!name) return g_modules.empty() ? 0 : g_modules[0].base;
    std::string n = lower_base(name);
    for (auto& m : g_modules) if (m.name == n) return m.base;
#ifdef NATIVECC_LINK
    if (u32 h = stub_handle(n)) return h;   // always "loaded", as on Windows
#endif
    return 0;
}
// Loads a DLL that has a translation linked in (its image at its own base), connects
// its imports and runs its startup (DllMain, DLL_PROCESS_ATTACH). 0 if not available.
static bool is_translated(const std::string& dll) {
    std::string n = lower_base(dll.c_str());
    for (const RecModule* m : modules()) if (n == std::string(m->name) + ".dll") return true;
    return false;
}
u32 rt_load_library(const char* name) {
    if (u32 b = rt_module_base(name)) return b;
    std::string n = lower_base(name);
    if (!is_translated(n)) {
        if (u32 h = stub_handle(n)) {
            g_modules.push_back({n, h, ""});
            return h;
        }
        rt_log("[nativecc] LoadLibrary %s: not available", name);
        return 0;
    }
    std::string file = n;
    for (char& c : file) c = (char)toupper((unsigned char)c);
#ifdef NATIVECC_VC9
    file = n;                          // VC/bin, Common7/IDE or the redistributable runtime's folder
    std::string path;
    for (const char* d : {"/", "/../../Common7/IDE/", "/../redist/x86/Microsoft.VC90.CRT/"}) {
        path = g_bin_dir + d + file;
        if (!access(path.c_str(), R_OK)) break;
    }
#else
    std::string path = g_bin_dir + "/" + file;
    if (access(path.c_str(), R_OK)) path = g_bin_dir + "/../../COMMON/MSDEV98/BIN/" + file;
    if (access(path.c_str(), R_OK) && getenv("NATIVECC_BIN")) path = std::string(getenv("NATIVECC_BIN")) + "/" + file;  // UNDNAME.DLL
    if (access(path.c_str(), R_OK)) path = g_native_dir + "/" + file;
#endif
    u32 base = load_image(path.c_str());
    g_modules.push_back({n, base, path});
    int missing = resolve_imports(base);
    if (missing) rt_log("[nativecc] %s: %d imports without a stand-in", n.c_str(), missing);
#ifdef NATIVECC_LINK
#endif /* NATIVECC_LINK */
    u32 pe = M4(base + 0x3c), entry = M4(base + pe + 40);
    u32 args[3] = {base, 1, 0};
    if (entry && !rt_invoke(base + entry, args, 3)) { rt_log("[nativecc] %s: DllMain failed", n.c_str()); return 0; }  // /NOENTRY: no DllMain
    return base;
}
#ifdef NATIVECC_VC9
std::string rt_module_path(u32 base) {
    for (auto& m : g_modules) if (m.base == base) return m.path;
    return "";
}
// The end of the process: DllMain (DLL_PROCESS_DETACH) of every DLL, the last one loaded first (the runtime writes its
// buffers out there)
void rt_detach_all() {
    static bool done;
    if (done) return;
    done = true;
    for (size_t i = g_modules.size(); i-- > 0;) {
        u32 b = g_modules[i].base, pe = M4(b + 0x3c);
        const std::string& n = g_modules[i].name;
        if (!is_translated(n) || n.size() < 4 || n.compare(n.size() - 4, 4, ".dll")) continue;
        u32 entry = M4(b + pe + 40), args[3] = {b, 0, 1};
        if (entry) rt_invoke(b + entry, args, 3);
    }
}
// A file loaded for its resources only (CLUI.DLL, LINKUI.DLL): its sections at their places, at any address
u32 vm_new(u32 size);
u32 rt_load_data(const char* host, const char* name) {
    if (u32 b = rt_module_base(name)) return b;
    FILE* f = fopen(host, "rb");
    if (!f) return 0;
    std::vector<u8> d;
    fseek(f, 0, SEEK_END);
    d.resize(ftell(f));
    fseek(f, 0, SEEK_SET);
    size_t got = fread(d.data(), 1, d.size(), f);
    fclose(f);
    if (got != d.size() || d.size() < 0x200 || d[0] != 'M' || d[1] != 'Z') return 0;
    u32 pe = *(u32*)&d[0x3c], size = *(u32*)&d[pe + 24 + 56], hdr = *(u32*)&d[pe + 24 + 60];
    u32 base = vm_new(size);
    if (!base) return 0;
    memcpy(g_arena + base, d.data(), hdr);
    for (int i = 0; i < *(u16*)&d[pe + 6]; i++) {
        const u8* s = &d[pe + 24 + *(u16*)&d[pe + 20] + i * 40];
        u32 vsize = *(u32*)(s + 8), va = *(u32*)(s + 12), rsize = *(u32*)(s + 16), rptr = *(u32*)(s + 20);
        memcpy(g_arena + base + va, d.data() + rptr, rsize < vsize || !vsize ? rsize : vsize);
    }
    g_modules.push_back({lower_base(name), base, host});
    return base;
}
#endif
// GetProcAddress on a loaded image: by name or ordinal through its export table.
u32 win_bind(const char* dll, const char* name);
u32 rt_get_proc(u32 base, u32 name) {
    if (base >= STUB_BASE) {  // a stand-in-only DLL (see rt_load_library)
        std::string fn = name < 0x10000 ? "Ordinal_" + std::to_string(name) : std::string((const char*)g_arena + name);
        return win_bind(stub_dlls[(base - STUB_BASE) >> 16], fn.c_str());
    }
    u32 pe = M4(base + 0x3c), dir = M4(base + pe + 120);
    if (!dir) return 0;
    u32 e = base + dir, nfun = M4(e + 20), nnames = M4(e + 24), funs = base + M4(e + 28);
    u32 names = base + M4(e + 32), ords = base + M4(e + 36), ordbase = M4(e + 16);
    if (name < 0x10000) { u32 i = name - ordbase; return i < nfun ? base + M4(funs + 4 * i) : 0; }
    for (u32 i = 0; i < nnames; i++)
        if (!strcmp((const char*)g_arena + base + M4(names + 4 * i), (const char*)g_arena + name))
            return base + M4(funs + 4 * *(u16*)(g_arena + ords + 2 * i));
    return 0;
}

// Host thread stack for the translated code: C1 recurses deeply (its own stack switch
// lives in the arena; the native frames of the translated functions need room too).
struct Start { const char* image; int argc; char** argv; int ret; };
#ifdef NATIVECC_VC9
pthread_t g_program_thread;
#endif
static void* run(void* p) {
    Start* s = (Start*)p;
#ifdef NATIVECC_VC9
    g_program_thread = pthread_self();
#endif
    for (const RecModule* m : modules()) {
        for (u32 i = 0; i < m->n; i++) g_rec[m->table[i].addr] = &m->table[i];
        g_owner.insert(g_owner.end(), m->owner, m->owner + m->nowner);
    }
    std::sort(g_owner.begin(), g_owner.end(), [](const RecEntry& a, const RecEntry& b) { return a.addr < b.addr; });
    setenv("NATIVECC_EXE", win_path(s->image).c_str(), 1);  // _pgmptr: this program's own path (not its parent's)
    win_init(s->argc, s->argv);
    std::string img = s->image;
    g_bin_dir = img.substr(0, img.find_last_of('/'));
    // the CPU and the thread block first: a translated DLL the program imports (LINK's MSPDB60) runs its DllMain
    // while the imports are bound
    CPU* c = new CPU;
    memset(c->r, 0, sizeof c->r);
    g_cpu = c;
    u8* r = c->r;
    R4(REG_ESP) = STACK_TOP - 16;
    R2(REG_FPUCW) = 0x27f;
    u32 teb = rt_calloc(0x1000);
    M4(teb + 0) = 0xffffffff;
    M4(teb + 4) = STACK_TOP;
    M4(teb + 8) = STACK_TOP - STACK_SIZE;
    M4(teb + 0x18) = teb;
    R4(REG_FS_OFFSET) = teb;
    u32 base = load_image(s->image);
    g_modules.push_back({lower_base(s->image), base, s->image});
    int missing = resolve_imports(base);
    rt_log("[nativecc] %s: %zu functions, %d imports without a stand-in", s->image, g_rec.size(), missing);
    u32 pe = M4(base + 0x3c);
#ifdef NATIVECC_VC9
    if (u32 dir = M4(base + pe + 24 + 96 + 72)) {        // the program's thread-local data (CL.EXE has some): one thread, slot 0
        u32 t = base + dir, from = M4(t), n = M4(t + 4) - from, slots = rt_calloc(4 * 64), block = rt_calloc(n + M4(t + 16) + 16);
        memcpy(g_arena + block, g_arena + from, n);
        M4(slots) = block, M4(M4(t + 8)) = 0, M4(teb + 0x2c) = slots;
        if (u32 calls = M4(t + 12)) for (; M4(calls); calls += 4) rt_call(M4(calls), base, 1u, 0u);
    }
#endif
#ifndef NATIVECC_LINK
    rt_invoke(base + M4(base + pe + 40), nullptr, 0);
#else /* NATIVECC_LINK */
    try { rt_invoke(base + M4(base + pe + 40), nullptr, 0); }
    catch (const RecLongjmp& k) { rt_fatal("longjmp to %08x: no function holds that frame", k.eip); }
#endif /* NATIVECC_LINK */
    win_exit(R4(REG_EAX));  // the startup code calls exit() itself; this is only a fallback
    return nullptr;
}

int rt_main(const char* image, int argc, char** argv) {
    void* m = mmap(nullptr, ARENA_SIZE, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON | MAP_NORESERVE, -1, 0);
    if (m == MAP_FAILED) rt_fatal("could not reserve 4 GB of address space");
    g_arena = (u8*)m;
    mprotect(g_arena, NULL_GUARD, PROT_NONE);
    struct sigaction sa = {};
    sa.sa_sigaction = crash_handler;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    static char altstack[65536];
    stack_t ss = {altstack, 0, sizeof altstack};
    sigaltstack(&ss, nullptr);
    sigaction(SIGSEGV, &sa, nullptr);
    sigaction(SIGBUS, &sa, nullptr);
    sigaction(SIGILL, &sa, nullptr);
    Start s{image, argc, argv, 0};
    char exe[4096], self[4096];
    uint32_t size = sizeof exe;
    if (_NSGetExecutablePath(exe, &size) == 0 && realpath(exe, self)) {   // not argv[0]: a child LINK gets a Windows name
        g_native_dir = self;
        g_native_dir = g_native_dir.substr(0, g_native_dir.find_last_of('/'));
    }
    pthread_attr_t at;
    pthread_attr_init(&at);
    pthread_attr_setstacksize(&at, 512u << 20);
    pthread_t t;
    pthread_create(&t, &at, run, &s);
    pthread_join(t, nullptr);
    return s.ret;
}

u32 rt_stack_top() { return STACK_TOP; }
