// Windows stand-ins that Visual C++ 2008's programs and their translated runtime (MSVCR90, MSVCP90) need besides those of
// src/win: the W forms (names are UTF-16 there, UTF-8 on this side), resources of other files (clui.dll and others), the
// MD5 of source files, version information, and the clock.
#include "win/win.h"
#include <CommonCrypto/CommonDigest.h>
#include <fcntl.h>
#include <spawn.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <unistd.h>
#include <cerrno>
#include <ctime>
#include <map>
#include <set>

u32 rt_module_base(const char* name);
u32 rt_load_library(const char* name);
u32 rt_load_data(const char* host, const char* name);   // runtime.cpp: an image for its resources only
std::string rt_module_path(u32 base);                   // runtime.cpp: the host path of a loaded module
static void set_last(u32 e) { g_last_error = e; }

// ---- UTF-16 <-> UTF-8 ----
static std::string N(u32 w, s32 n = -1) {
    std::string s;
    if (!w) return s;
    for (s32 i = 0; n < 0 ? W2(w + 2 * i) != 0 : i < n; i++) {
        u32 c = W2(w + 2 * i);
        if (c >= 0xd800 && c < 0xdc00 && W2(w + 2 * i + 2) >= 0xdc00) { c = 0x10000 + ((c - 0xd800) << 10) + (W2(w + 2 * i + 2) - 0xdc00); i++; }
        if (c < 0x80) s += (char)c;
        else if (c < 0x800) { s += (char)(0xc0 | c >> 6); s += (char)(0x80 | (c & 63)); }
        else if (c < 0x10000) { s += (char)(0xe0 | c >> 12); s += (char)(0x80 | (c >> 6 & 63)); s += (char)(0x80 | (c & 63)); }
        else { s += (char)(0xf0 | c >> 18); s += (char)(0x80 | (c >> 12 & 63)); s += (char)(0x80 | (c >> 6 & 63)); s += (char)(0x80 | (c & 63)); }
    }
    return s;
}
static std::u16string U(const std::string& s) {
    std::u16string o;
    for (size_t i = 0; i < s.size();) {
        u8 c = (u8)s[i];
        u32 v = c;
        int more = c < 0x80 ? 0 : c >> 5 == 6 ? 1 : c >> 4 == 14 ? 2 : c >> 3 == 30 ? 3 : -1;
        if (more < 0 || i + more >= s.size() + (more == 0)) { o += (char16_t)c; i++; continue; }
        if (more) v = c & (0x3f >> more);
        for (int k = 1; k <= more; k++) v = v << 6 | ((u8)s[i + k] & 63);
        i += 1 + more;
        if (v >= 0x10000) { v -= 0x10000; o += (char16_t)(0xd800 + (v >> 10)); o += (char16_t)(0xdc00 + (v & 0x3ff)); }
        else o += (char16_t)v;
    }
    return o;
}
// the string in a caller's buffer of N characters, as Windows gives strings back: its length, or the size it needs
static u32 give(u32 buf, u32 n, const std::string& s) {
    std::u16string w = U(s);
    if (w.size() + 1 > n || !buf) return (u32)w.size() + 1;
    memcpy(S(buf), w.c_str(), 2 * w.size() + 2);
    return (u32)w.size();
}
// a call of the A form of a stand-in
static u32 A(const char* name, std::vector<u32> args) {
    args.push_back(0);
    rt_thunk f = rt_lookup(win_bind("", name));
    if (!f) rt_fatal("%s: no stand-in for the W form", name);
    return f(args.data());
}
struct Tmp {                                                 // an argument of the A form, freed after the call
    u32 p;
    Tmp(const std::string& s) { p = rt_malloc((u32)s.size() + 1); memcpy(S(p), s.c_str(), s.size() + 1); }
    explicit Tmp(u32 n) { p = rt_calloc(n); }
    ~Tmp() { rt_free(p); }
    operator u32() const { return p; }
};

// ---- Files ----
static std::map<u32, std::string> g_delete_on_close;
WFN(n_createfile, "CreateFileW", 7) {
    std::string n = N(a[0]);
    if (n == "CONOUT$" || n == "CONIN$") { set_last(6); return 0xffffffffu; }
    Tmp t(n);
    struct stat st;
    std::string h = host_path(n.c_str());
    if (!stat(h.c_str(), &st) && S_ISDIR(st.st_mode)) { set_last(5); return 0xffffffffu; }
    bool there = access(h.c_str(), F_OK) == 0;
    u32 r = A("CreateFileA", {t, a[1], a[2], a[3], a[4], a[5], a[6]});
    if (r != 0xffffffffu) {
        if (a[5] & 0x04000000) g_delete_on_close[r] = h;     // FILE_FLAG_DELETE_ON_CLOSE
        if (there && (a[4] == 2 || a[4] == 4)) set_last(183);
    }
    return r;
}
bool handle_close(u32 h);
bool mapping_close(u32 id);
bool process_close(u32 h);
static std::set<u32> g_objects;                              // events, mutexes, semaphores: one thread, so always free
static u32 object() { static u32 next = 0x90100000; next += 4; g_objects.insert(next); return next; }
WFN(n_closehandle, "CloseHandle", 1) {
    auto d = g_delete_on_close.find(a[0]);
    if (d != g_delete_on_close.end()) { unlink(d->second.c_str()); g_delete_on_close.erase(d); }
    if (handle_close(a[0]) || mapping_close(a[0]) || process_close(a[0]) || g_objects.erase(a[0])) return 1;
    set_last(6);
    return 0;
}
WFN(n_writefile, "WriteFile", 5) {
    const u8* p = (const u8*)S(a[1]);
    u32 done = 0;
    while (done < a[2]) {
        ssize_t n = write(handle_host(a[0]), p + done, a[2] - done);
        if (n < 0) { if (errno == EINTR) continue; break; }
        done += (u32)n;
    }
    if (a[3]) W4(a[3]) = done;
    if (done < a[2]) { set_last(errno == ENOSPC ? 112 : 6); return 0; }
    return 1;
}
WFN(n_deletefile, "DeleteFileW", 1) { Tmp t(N(a[0])); return A("DeleteFileA", {t}); }
WFN(n_getattr, "GetFileAttributesW", 1) { Tmp t(N(a[0])); return A("GetFileAttributesA", {t}); }
WFN(n_setattr, "SetFileAttributesW", 2) { return 1; }
WFN(n_attrex, "GetFileAttributesExW", 3) { Tmp t(N(a[0])); return A("GetFileAttributesExA", {t, a[1], a[2]}); }
WFN(n_mkdir, "CreateDirectoryW", 2) { Tmp t(N(a[0])); return A("CreateDirectoryA", {t, a[1]}); }
WFN(n_rmdir, "RemoveDirectoryW", 1) { Tmp t(N(a[0])); return A("RemoveDirectoryA", {t}); }
WFN(n_drivetype, "GetDriveTypeW", 1) { return 3; }
WFN(n_move, "MoveFileW", 2) { Tmp f(N(a[0])), t(N(a[1])); return A("MoveFileA", {f, t}); }
WFN(n_moveex, "MoveFileExW", 3) {
    std::string f = host_path(N(a[0]).c_str()), t = host_path(N(a[1]).c_str());
    if (!(a[2] & 1) && !access(t.c_str(), F_OK)) { set_last(183); return 0; }
    if (rename(f.c_str(), t.c_str())) { set_last(errno == ENOENT ? 2 : 5); return 0; }
    return 1;
}
WFN(n_copy, "CopyFileW", 3) { Tmp f(N(a[0])), t(N(a[1])); return A("CopyFileA", {f, t, a[2]}); }
WFN(n_cwd, "GetCurrentDirectoryW", 2) {
    Tmp b(4096u);
    A("GetCurrentDirectoryA", {4096, b});
    return give(a[1], a[0], S(b));
}
WFN(n_chdir, "SetCurrentDirectoryW", 1) {
    if (chdir(host_path(N(a[0]).c_str()).c_str())) { set_last(2); return 0; }
    return 1;
}
WFN(n_fullpath, "GetFullPathNameW", 4) {
    std::string n = N(a[0]);
    if (n.empty()) { set_last(123); return 0; }
    Tmp t(n), b(8192u);
    A("GetFullPathNameA", {t, 8192, b, 0});
    std::string full = S(b);
    u32 r = give(a[2], a[1], full);
    if (a[3] && r < a[1]) {
        u32 k = r;
        while (k && W2(a[2] + 2 * (k - 1)) != '\\') k--;
        W4(a[3]) = k < r ? a[2] + 2 * k : 0;
    }
    return r;
}
static u32 same_path(const u32* a) {                         // no short names here: a name that exists is its own long name
    std::string n = N(a[0]);
    if (access(host_path(n.c_str()).c_str(), F_OK)) { set_last(2); return 0; }
    return give(a[1], a[2], n);
}
WFN(n_longpath, "GetLongPathNameW", 3) { return same_path(a); }
WFN(n_shortpath, "GetShortPathNameW", 3) { return same_path(a); }
WFN(n_temppath, "GetTempPathW", 2) {
    Tmp b(4096u);
    A("GetTempPathA", {4096, b});
    return give(a[1], a[0], S(b));
}
WFN(n_tempfile, "GetTempFileNameW", 4) {
    Tmp d(N(a[0])), p(N(a[1])), b(4096u);
    u32 r = A("GetTempFileNameA", {d, p, a[2], b});
    if (r) give(a[3], 260, S(b));
    return r;
}
static void wide_find(u32 from, u32 to) {                    // WIN32_FIND_DATAA -> W: the same up to the name
    std::string n = S(from + 44);
    memcpy(S(to), S(from), 44);
    memset(S(to + 44), 0, 2 * 260 + 28);
    give(to + 44, 260, n);
}
WFN(n_findfirst, "FindFirstFileW", 2) {
    std::string n = N(a[0]);
    if (n.find_first_of("*?") == std::string::npos) {        // one name: found whatever its case is, given back as the folder has it
        while (n.size() > 3 && n.back() == '\\') { set_last(2); return 0xffffffffu; }
    }
    Tmp t(n), b(400u);
    u32 h = A("FindFirstFileA", {t, b});
    if (h != 0xffffffffu) wide_find(b, a[1]);
    return h;
}
WFN(n_findnext, "FindNextFileW", 2) {
    Tmp b(400u);
    u32 ok = A("FindNextFileA", {a[0], b});
    if (ok) wide_find(b, a[1]);
    return ok;
}
WFN(n_diskfreeex, "GetDiskFreeSpaceExW", 4) {
    for (int i = 1; i < 4; i++) if (a[i]) W4(a[i]) = 0, W4(a[i] + 4) = 16;   // 64 GB
    return 1;
}
WFN(n_flushview, "FlushViewOfFile", 2) { return 1; }
WFN(n_createmapping, "CreateFileMappingW", 6) {
    if (a[0] != 0xffffffffu) return A("CreateFileMappingA", {a[0], a[1], a[2], a[3], a[4], 0});
    FILE* t = tmpfile();                                     // memory without a file: a file without a name
    int f = t ? dup(fileno(t)) : -1;
    if (t) fclose(t);
    if (f < 0) { set_last(8); return 0; }
    if (ftruncate(f, a[4])) { close(f); set_last(8); return 0; }
    u32 h = handle_for_host(f, true), m = A("CreateFileMappingA", {h, 0, 4, 0, a[4], 0});
    handle_close(h);
    set_last(0);
    return m;
}
WFN(n_openmapping, "OpenFileMappingW", 3) { set_last(2); return 0; }
WFN(n_mapview, "MapViewOfFile", 5) { return A("MapViewOfFileEx", {a[0], a[1], a[2], a[3], a[4], 0}); }
WFN(n_lockex, "LockFileEx", 6) { return 1; }
WFN(n_unlockex, "UnlockFileEx", 5) { return 1; }
WFN(n_lock, "LockFile", 5) { return 1; }
WFN(n_unlock, "UnlockFile", 5) { return 1; }
WFN(n_duphandle, "DuplicateHandle", 7) {
    int h = handle_host(a[1]);
    if (h < 0) { set_last(6); return 0; }
    W4(a[3]) = handle_for_host(dup(h), true);
    return 1;
}

// ---- Console: none; the output is a file or a pipe to these programs ----
WFN(n_conmode, "GetConsoleMode", 2) { set_last(6); return 0; }
WFN(n_concp, "GetConsoleCP", 0) { return 437; }
WFN(n_conoutcp, "GetConsoleOutputCP", 0) { return 437; }

void rt_detach_all();
WFN(n_exitprocess, "ExitProcess", 1) { rt_detach_all(); win_exit((int)a[0]); }

// ---- Environment, names of modules, starting programs ----
bool win_env_lookup(const char* name, std::string& value);
WFN(n_getenv, "GetEnvironmentVariableW", 3) {
    std::string v;
    if (!win_env_lookup(N(a[0]).c_str(), v)) { set_last(203); return 0; }
    set_last(0);
    return give(a[1], a[2], v);
}
WFN(n_setenvw, "SetEnvironmentVariableW", 2) {               // the runtime keeps its own copy; this one is what a child gets
    if (a[1]) setenv(N(a[0]).c_str(), N(a[1]).c_str(), 1);
    else unsetenv(N(a[0]).c_str());
    return 1;
}
WFN(n_setenva, "SetEnvironmentVariableA", 2) {
    if (a[1]) setenv(S(a[0]), S(a[1]), 1);
    else unsetenv(S(a[0]));
    return 1;
}
WFN(n_expand, "ExpandEnvironmentStringsW", 3) {
    std::string s = N(a[0]), o, v;
    for (size_t i = 0; i < s.size();) {
        size_t e = s[i] == '%' ? s.find('%', i + 1) : std::string::npos;
        if (e != std::string::npos && win_env_lookup(s.substr(i + 1, e - i - 1).c_str(), v)) { o += v; i = e + 1; }
        else o += s[i++];
    }
    u32 r = give(a[1], a[2], o);
    return r > (u32)U(o).size() ? r : r + 1;                 // this one counts the end too
}
WFN(n_modname, "GetModuleFileNameW", 3) {
    std::string n;
    if (!a[0] || a[0] == rt_module_base(nullptr)) {
        const char *m = getenv("NATIVECC_MODULE"), *e = getenv("NATIVECC_EXE");
        n = m && *m ? m : e ? e : "";
    } else {
        n = rt_module_path(a[0]);
        if (n.empty()) { set_last(126); return 0; }
        n = win_path(n);
    }
    std::u16string w = U(n);
    u32 k = (u32)w.size() < a[2] ? (u32)w.size() : a[2] - 1;
    memcpy(S(a[1]), w.c_str(), 2 * k);
    W2(a[1] + 2 * k) = 0;
    return k;
}
WFN(n_modhandle, "GetModuleHandleW", 1) {
    u32 b = rt_module_base(a[0] ? N(a[0]).c_str() : nullptr);
    if (!b) set_last(126);
    return b;
}
WFN(n_sysdir, "GetSystemDirectoryW", 2) { return give(a[0], a[1], "C:\\windows\\system32"); }
WFN(n_windir, "GetSystemWindowsDirectoryW", 2) { return give(a[0], a[1], "C:\\windows"); }
WFN(n_computer, "GetComputerNameW", 2) { u32 n = W4(a[1]); W4(a[1]) = give(a[0], n, "NATIVE"); return 1; }
WFN(n_createproc, "CreateProcessW", 10) {
    std::string app = N(a[0]), line = N(a[1]);
    if (app.empty()) app = line[0] == '"' ? line.substr(1, line.find('"', 1) - 1) : line.substr(0, line.find(' '));
    Tmp p(app), c(line);
    return A("CreateProcessA", {p, c, a[2], a[3], a[4], a[5], 0, 0, a[8], a[9]});
}

// ---- Modules and resources ----
static u32 load_w(u32 name, u32 flags) {
    std::string n = N(name);
    size_t k = n.find_last_of("\\/");
    std::string file = k == std::string::npos ? n : n.substr(k + 1);
    if (!(flags & 0x22))                                     // not LOAD_LIBRARY_AS_DATAFILE, ..._AS_IMAGE_RESOURCE
        if (u32 b = rt_load_library(file.c_str())) return b;
    std::string h = host_path(n.c_str());
    if (k == std::string::npos || access(h.c_str(), R_OK)) { set_last(126); return 0; }
    return rt_load_data(h.c_str(), file.c_str());
}
WFN(n_loadlib, "LoadLibraryW", 1) { return load_w(a[0], 0); }
WFN(n_loadlibex, "LoadLibraryExW", 3) { return load_w(a[0], a[2]); }
static u32 res_entry(u32 root, u32 dir, u32 id) {            // the entry with this number or name; id 0xffffffff: the first
    u32 p = root + dir, named = W2(p + 12), n = named + W2(p + 14);
    for (u32 i = 0; i < n; i++) {
        u32 e = p + 16 + 8 * i, k = W4(e);
        if (id == 0xffffffffu) return W4(e + 4);
        if (id < 0x10000) { if (k == id) return W4(e + 4); }
        else if (k & 0x80000000u) {
            u32 s = root + (k & 0x7fffffffu), len = W2(s);
            std::string x = N(s + 2, (s32)len), y = N(id);
            if (!strcasecmp(x.c_str(), y.c_str())) return W4(e + 4);
        }
    }
    return 0;
}
static u32 find_resource(u32 mod, u32 type, u32 name, u32 lang) {
    if (!mod) mod = rt_module_base(nullptr);
    mod &= ~3u;
    u32 pe = mod + W4(mod + 0x3c), rva = W4(pe + 136);
    if (!rva) { set_last(1812); return 0; }
    u32 root = mod + rva, t = res_entry(root, 0, type);
    if (!t) { set_last(1813); return 0; }
    u32 n = res_entry(root, t & 0x7fffffff, name);
    if (!n) { set_last(1814); return 0; }
    u32 l = lang ? res_entry(root, n & 0x7fffffff, lang) : 0;
    if (!l) l = res_entry(root, n & 0x7fffffff, 0xffffffffu);
    return root + l;
}
WFN(n_findres, "FindResourceW", 3) { return find_resource(a[0], a[2], a[1], 0); }
WFN(n_findresex, "FindResourceExW", 4) { return find_resource(a[0], a[1], a[2], a[3] & 0xffff); }
WFN(n_loadres, "LoadResource", 2) { return a[1] ? ((a[0] ? a[0] : rt_module_base(nullptr)) & ~3u) + W4(a[1]) : 0; }
WFN(n_lockres, "LockResource", 1) { return a[0]; }
WFN(n_sizeres, "SizeofResource", 2) { return a[1] ? W4(a[1] + 4) : 0; }
WFN(n_loadstr, "LoadStringW", 4) {
    u32 r = find_resource(a[0], 6, (a[1] >> 4) + 1, 0);
    if (!r) return 0;
    u32 p = ((a[0] ? a[0] : rt_module_base(nullptr)) & ~3u) + W4(r);
    for (u32 i = a[1] & 15; i; i--) p += 2 + 2 * W2(p);
    u32 len = W2(p);
    if (!a[3]) { W4(a[2]) = p + 2; return len; }
    if (len > a[3] - 1) len = a[3] - 1;
    memcpy(S(a[2]), S(p + 2), 2 * len);
    W2(a[2] + 2 * len) = 0;
    return len;
}
WFN(n_uilang, "GetUserDefaultUILanguage", 0) { return 0x409; }
// version.dll: the version resource of a file, copied into the caller's block
static u32 version_of(u32 name, u32& size) {
    std::string n = N(name), h = host_path(n.c_str());
    size_t k = n.find_last_of("\\/");
    std::string file = k == std::string::npos ? n : n.substr(k + 1);
    u32 b = rt_module_base(file.c_str());
    if (!b || b >= 0x7f000000u) b = access(h.c_str(), R_OK) ? 0 : rt_load_data(h.c_str(), file.c_str());
    u32 r = b ? find_resource(b, 16, 1, 0) : 0;
    if (!r) { set_last(2); return 0; }
    size = W4(r + 4);
    return b + W4(r);
}
WFN(n_versize, "GetFileVersionInfoSizeW", 2) { u32 n = 0; if (a[1]) W4(a[1]) = 0; return version_of(a[0], n) ? n : 0; }
WFN(n_verinfo, "GetFileVersionInfoW", 4) {
    u32 n = 0, p = version_of(a[0], n);
    if (!p) return 0;
    memcpy(S(a[3]), S(p), n < a[2] ? n : a[2]);
    return 1;
}
WFN(n_verquery, "VerQueryValueW", 4) {
    if (N(a[1]) != "\\") rt_fatal("VerQueryValueW: %s is not supported", N(a[1]).c_str());
    for (u32 i = 0; i < 0x100; i += 4)
        if (W4(a[0] + i) == 0xFEEF04BDu) { W4(a[2]) = a[0] + i; W4(a[3]) = 52; return 1; }
    return 0;
}

// ---- Threads, events, memory, small calls (one thread) ----
WFN(n_event, "CreateEventW", 4) { set_last(0); return object(); }
WFN(n_mutex, "CreateMutexW", 3) { set_last(0); return object(); }
WFN(n_sem, "CreateSemaphoreW", 4) { set_last(0); return object(); }
WFN(n_timer, "CreateWaitableTimerW", 3) { set_last(0); return object(); }
WFN(n_openevent, "OpenEventW", 3) { set_last(2); return 0; }
WFN(n_relmutex, "ReleaseMutex", 1) { return 1; }
WFN(n_resetevent, "ResetEvent", 1) { return 1; }
bool process_wait(u32 h);
WFN(n_waitmany, "WaitForMultipleObjects", 4) { for (u32 i = 0; i < a[0]; i++) process_wait(W4(a[1] + 4 * i)); return 0; }
WFN(n_initcs, "InitializeCriticalSectionAndSpinCount", 2) { A("InitializeCriticalSection", {a[0]}); return 1; }
WFN(n_cmpxchg, "InterlockedCompareExchange", 3) { u32 o = W4(a[0]); if (o == a[2]) W4(a[0]) = a[1]; return o; }
WFN(n_debugger, "IsDebuggerPresent", 0) { return 0; }
WFN(n_outdebug, "OutputDebugStringA", 1) { return 0; }
WFN(n_procheap, "GetProcessHeap", 0) { return 0x00a00000; }
WFN(n_heapinfo, "HeapSetInformation", 4) { return 1; }
WFN(n_localfree, "LocalFree", 1) { rt_free(a[0]); return 0; }
WFN(n_workset, "SetProcessWorkingSetSize", 3) { return 1; }
WFN(n_openproc, "OpenProcess", 3) { set_last(87); return 0; }
WFN(n_startupw, "GetStartupInfoW", 1) { return A("GetStartupInfoA", {a[0]}); }
WFN(n_leadbyte, "IsDBCSLeadByteEx", 2) { return 0; }
WFN(n_lstrcmpi, "lstrcmpiW", 2) { return (u32)strcasecmp(N(a[0]).c_str(), N(a[1]).c_str()); }
WFN(n_lstrlena, "lstrlenA", 1) { return a[0] ? (u32)strlen(S(a[0])) : 0; }
WFN(n_lstrlenw, "lstrlenW", 1) { u32 n = 0; if (a[0]) while (W2(a[0] + 2 * n)) n++; return n; }
WFN(n_cpinfo, "GetCPInfo", 2) {
    if (a[0] > 1 && a[0] != 3 && a[0] != 437 && a[0] != 1252 && a[0] != 65001) { set_last(87); return 0; }
    memset(S(a[1]), 0, 20);
    W4(a[1]) = a[0] == 65001 ? 4 : 1;                        // MaxCharSize
    W1(a[1] + 4) = '?';
    return 1;
}
WFN(n_validcp, "IsValidCodePage", 1) { return a[0] == 1252 || a[0] == 437 || a[0] == 65001; }
WFN(n_versionex, "GetVersionExW", 1) {
    u32 v = a[0], n = W4(v);
    memset(S(v) + 4, 0, n - 4);
    W4(v + 4) = 10, W4(v + 8) = 0, W4(v + 12) = 0x23f0, W4(v + 16) = 2;
    return 1;
}
WFN(n_formatmsg, "FormatMessageW", 7) {
    std::string s = "Error " + std::to_string(a[2]) + "\r\n";
    std::u16string w = U(s);
    u32 to = a[4];
    if (a[0] & 0x100) { to = rt_malloc((u32)(2 * w.size() + 2)); W4(a[4]) = to; }
    else if (w.size() + 1 > a[5]) return 0;
    memcpy(S(to), w.c_str(), 2 * w.size() + 2);
    return (u32)w.size();
}

// ---- Code pages: 1252 as Wine has it, and UTF-8 ----
static const u16 CP1252[32] = {0x20ac, 0x81, 0x201a, 0x192, 0x201e, 0x2026, 0x2020, 0x2021, 0x2c6, 0x2030, 0x160, 0x2039, 0x152, 0x8d, 0x17d, 0x8f,
                               0x90, 0x2018, 0x2019, 0x201c, 0x201d, 0x2022, 0x2013, 0x2014, 0x2dc, 0x2122, 0x161, 0x203a, 0x153, 0x9d, 0x17e, 0x178};
WFN(n_mb2wc, "MultiByteToWideChar", 6) {
    s32 n = (s32)a[3];
    if (n < 0) n = (s32)strlen(S(a[2])) + 1;
    if (a[0] == 65001) {
        std::u16string w = U(std::string(S(a[2]), (size_t)n));
        if (!a[5]) return (u32)w.size();
        if (w.size() > a[5]) { set_last(122); return 0; }
        memcpy(S(a[4]), w.data(), 2 * w.size());
        return (u32)w.size();
    }
    if (!a[5]) return (u32)n;
    if ((u32)n > a[5]) { set_last(122); return 0; }
    for (s32 i = 0; i < n; i++) { u8 c = W1(a[2] + i); W2(a[4] + 2 * i) = c >= 0x80 && c < 0xa0 ? CP1252[c - 0x80] : c; }
    return (u32)n;
}
WFN(n_wc2mb, "WideCharToMultiByte", 8) {
    s32 n = (s32)a[3];
    if (n < 0) { n = 0; while (W2(a[2] + 2 * n)) n++; n++; }
    if (a[7]) W4(a[7]) = 0;
    if (a[0] == 65001) {
        std::string s = N(a[2], n);
        if (!a[5]) return (u32)s.size();
        if (s.size() > a[5]) { set_last(122); return 0; }
        memcpy(S(a[4]), s.data(), s.size());
        return (u32)s.size();
    }
    if (!a[5]) return (u32)n;
    if ((u32)n > a[5]) { set_last(122); return 0; }
    for (s32 i = 0; i < n; i++) {
        u16 c = W2(a[2] + 2 * i);
        int b = c < 0x80 || (c >= 0xa0 && c < 0x100) ? c : -1;
        for (int k = 0; b < 0 && k < 32; k++) if (CP1252[k] == c) b = 0x80 + k;
        if (b < 0) { b = a[6] ? W1(a[6]) : '?'; if (a[7]) W4(a[7]) = 1; }
        W1(a[4] + i) = (u8)b;
    }
    return (u32)n;
}

// ---- Clock: PONG_CLOCK (one number of seconds since 1970) is the time every call gives ----
WFN(n_filetime, "GetSystemTimeAsFileTime", 1) {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    if (const char* c = getenv("PONG_CLOCK")) if (*c) tv.tv_sec = (time_t)strtoul(c, nullptr, 0), tv.tv_usec = 0;
    u64 v = ((u64)tv.tv_sec + 11644473600ull) * 10000000ull + (u64)tv.tv_usec * 10;
    memcpy(S(a[0]), &v, 8);
    return 0;
}
WFN(n_qpc, "QueryPerformanceCounter", 1) {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    u64 v = (u64)tv.tv_sec * 1000000 + (u64)tv.tv_usec;
    memcpy(S(a[0]), &v, 8);
    return 1;
}

WFN(n_uuid, "UuidCreate", 1) {                                // a random one, version 4, as Windows makes them
    arc4random_buf(S(a[0]), 16);
    W1(a[0] + 7) = (W1(a[0] + 7) & 15) | 0x40, W1(a[0] + 8) = (W1(a[0] + 8) & 0x3f) | 0x80;
    return 0;
}

// ---- advapi32: MD5 and SHA-1 of source files, random numbers, no registry ----
struct Hash { bool md5; CC_MD5_CTX m; CC_SHA1_CTX s; bool done; u8 out[20]; };
static std::map<u32, Hash> g_hashes;
WFN(c_acquire, "CryptAcquireContextW", 5) { W4(a[0]) = 0x90200000; return 1; }
WFN(c_release, "CryptReleaseContext", 2) { return 1; }
WFN(c_random, "CryptGenRandom", 3) { arc4random_buf(S(a[2]), a[1]); return 1; }
WFN(c_create, "CryptCreateHash", 5) {
    if (a[1] != 0x8003 && a[1] != 0x8004) rt_fatal("CryptCreateHash: algorithm %x is not supported", a[1]);
    static u32 next = 0x90300000;
    next += 4;
    Hash& h = g_hashes[next];
    h.md5 = a[1] == 0x8003, h.done = false;
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
    if (h.md5) CC_MD5_Init(&h.m); else CC_SHA1_Init(&h.s);
    W4(a[4]) = next;
    return 1;
}
WFN(c_data, "CryptHashData", 4) {
    auto h = g_hashes.find(a[0]);
    if (h == g_hashes.end()) { set_last(6); return 0; }
    if (h->second.md5) CC_MD5_Update(&h->second.m, S(a[1]), a[2]); else CC_SHA1_Update(&h->second.s, S(a[1]), a[2]);
    return 1;
}
WFN(c_param, "CryptGetHashParam", 5) {
    auto h = g_hashes.find(a[0]);
    if (h == g_hashes.end()) { set_last(6); return 0; }
    u32 n = h->second.md5 ? 16 : 20;
    if (a[1] == 4) { W4(a[2]) = n; W4(a[3]) = 4; return 1; }  // HP_HASHSIZE
    if (!a[2]) { W4(a[3]) = n; return 1; }
    if (!h->second.done) { if (h->second.md5) CC_MD5_Final(h->second.out, &h->second.m); else CC_SHA1_Final(h->second.out, &h->second.s); h->second.done = true; }
    memcpy(S(a[2]), h->second.out, n);
    W4(a[3]) = n;
    return 1;
}
WFN(c_destroy, "CryptDestroyHash", 1) { g_hashes.erase(a[0]); return 1; }
WFN(g_open, "RegOpenKeyExW", 5) { return 2; }
WFN(g_query, "RegQueryValueExW", 6) { return 2; }
