// KERNEL32 stand-ins for a translated C runtime DLL (Visual C++ 5.0's LINK runs on an MSVCRT.dll that is translated with it):
// its startup
// (heap, threads, locks, standard handles, environment, command line), its file calls and its time conversions.
// What the program sees can be set to fixed values:
//   NATIVECC_ENVIRONMENT  a file with the environment block (strings, each ended by a NUL): the program's environment
//                         is exactly that (otherwise the environment it was started with)
//   NATIVECC_CMDLINE      the command line (otherwise the arguments joined, as GetCommandLineA gives them)
//   NATIVECC_MODULE       the program's own file name (otherwise its Windows path)
//   NATIVECC_CWD          the current folder's Windows name (otherwise the Windows name of the host folder)
#include "win/win.h"
#include <fcntl.h>
#include <sys/stat.h>
#include <spawn.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <unistd.h>
#include <cerrno>
#include <ctime>
#include <map>

u32 rt_msize(u32 p);
u32 rt_module_base(const char* name);
static void set_last(u32 e) { g_last_error = e; }

// ---- Environment, command line, program name ----
static std::string env_file;   // the block from NATIVECC_ENVIRONMENT, read once
static bool env_loaded;
static std::string env_block() {
    if (!env_loaded) {
        env_loaded = true;
        if (const char* f = getenv("NATIVECC_ENVIRONMENT")) {
            FILE* h = fopen(f, "rb");
            if (!h) rt_fatal("NATIVECC_ENVIRONMENT: %s can't be read", f);
            char b[4096];
            size_t n;
            while ((n = fread(b, 1, sizeof b, h)) > 0) env_file.append(b, n);
            fclose(h);
            if (env_file.empty() || env_file.back()) rt_fatal("NATIVECC_ENVIRONMENT: %s does not end with a NUL", f);
        }
    }
    if (getenv("NATIVECC_ENVIRONMENT")) return env_file;
    std::string s;
    for (u32 e : g_env) { s += S(e); s += '\0'; }
    return s;
}
// the environment as the program reads it (GetEnvironmentVariableA)
static bool env_lookup(const char* name, std::string& value) {
    std::string b = env_block();
    size_t n = strlen(name);
    for (size_t i = 0; i < b.size();) {
        size_t e = b.find('\0', i);
        std::string v = b.substr(i, e - i);
        if (v.size() > n && v[n] == '=' && !strncasecmp(v.c_str(), name, n)) { value = v.substr(n + 1); return true; }
        i = e + 1;
    }
    return false;
}
bool win_env_lookup(const char* name, std::string& value) { return env_lookup(name, value); }
WFN(k5_envw, "GetEnvironmentStringsW", 0) {
    std::string b = env_block();
    b += '\0';
    u32 p = rt_malloc((u32)(2 * b.size()));
    for (size_t i = 0; i < b.size(); i++) W2(p + 2 * (u32)i) = (u8)b[i];
    return p;
}
WFN(k5_enva, "GetEnvironmentStrings", 0) {
    std::string b = env_block();
    b += '\0';
    u32 p = rt_malloc((u32)b.size());
    memcpy(S(p), b.data(), b.size());
    return p;
}
WFN(k5_freeenvw, "FreeEnvironmentStringsW", 1) { rt_free(a[0]); return 1; }
WFN(k5_freeenva, "FreeEnvironmentStringsA", 1) { rt_free(a[0]); return 1; }
WFN(k5_getenv, "GetEnvironmentVariableA", 3) {
    std::string v;
    if (!env_lookup(S(a[0]), v)) { set_last(203); return 0; }   // ERROR_ENVVAR_NOT_FOUND
    if (v.size() + 1 > a[2]) return (u32)v.size() + 1;
    memcpy(S(a[1]), v.c_str(), v.size() + 1);
    return (u32)v.size();
}
WFN(k5_setenvw, "SetEnvironmentVariableW", 2) { set_last(120); return 0; }   // the CRT then uses the A version
static std::string module_name() {
    const char* m = getenv("NATIVECC_MODULE");
    const char* e = getenv("NATIVECC_EXE");
    return m && *m ? m : e ? e : "";
}
WFN(k5_modname, "GetModuleFileNameA", 3) {
    if (a[0] && a[0] != rt_module_base(nullptr)) { set_last(126); return 0; }
    std::string m = module_name();
    u32 n = (u32)m.size() < a[2] ? (u32)m.size() : a[2] - 1;
    memcpy(S(a[1]), m.c_str(), n);
    W1(a[1] + n) = 0;
    return n;
}
WFN(k5_modnamew, "GetModuleFileNameW", 3) { set_last(120); return 0; }   // the CRT asks for the A name
u32 command_line();   // kernel.cpp: GetCommandLineA
WFN(k5_cmdlinew, "GetCommandLineW", 0) {
    static u32 p;
    if (!p) {
        const char* s = S(command_line());
        u32 n = (u32)strlen(s);
        p = rt_malloc(2 * n + 2);
        for (u32 i = 0; i <= n; i++) W2(p + 2 * i) = (u8)s[i];
    }
    return p;
}

// ---- Threads, locks, thread storage (one thread) ----
WFN(k5_threadid, "GetCurrentThreadId", 0) { return 0x20; }
WFN(k5_processid, "GetCurrentProcessId", 0) { return (u32)getpid(); }
WFN(k5_setlast, "SetLastError", 1) { set_last(a[0]); return 0; }
WFN(k5_incr, "InterlockedIncrement", 1) { return ++W4(a[0]); }
WFN(k5_decr, "InterlockedDecrement", 1) { return --W4(a[0]); }
WFN(k5_initcs, "InitializeCriticalSection", 1) {
    u32 c = a[0];
    W4(c) = 0, W4(c + 4) = 0xffffffffu, W4(c + 8) = 0, W4(c + 12) = 0, W4(c + 16) = 0, W4(c + 20) = 0;
    return 0;
}
WFN(k5_deletecs, "DeleteCriticalSection", 1) { return 0; }
WFN(k5_entercs, "EnterCriticalSection", 1) { W4(a[0] + 4)++, W4(a[0] + 8)++; W4(a[0] + 12) = 0x20; return 0; }
WFN(k5_leavecs, "LeaveCriticalSection", 1) { W4(a[0] + 4)--; if (!--W4(a[0] + 8)) W4(a[0] + 12) = 0; return 0; }
static u32 g_tls[64];
static bool g_tls_used[64];
WFN(k5_tlsalloc, "TlsAlloc", 0) {
    for (u32 i = 0; i < 64; i++) if (!g_tls_used[i]) { g_tls_used[i] = true, g_tls[i] = 0; return i; }
    return 0xffffffffu;
}
WFN(k5_tlsfree, "TlsFree", 1) { if (a[0] < 64) g_tls_used[a[0]] = false; return 1; }
WFN(k5_tlsget, "TlsGetValue", 1) { set_last(0); return a[0] < 64 ? g_tls[a[0]] : 0; }
WFN(k5_tlsset, "TlsSetValue", 2) { if (a[0] >= 64) return 0; g_tls[a[0]] = a[1]; return 1; }

// ---- Heaps: HeapReAlloc and HeapSize for the runtime's large blocks (the others are in link.cpp) ----
WFN(k5_heaprealloc, "HeapReAlloc", 4) {
    if (a[1] & 0x10) {                 // HEAP_REALLOC_IN_PLACE_ONLY: only if it fits where it is
        if (a[3] <= rt_msize(a[2])) return a[2];
        set_last(8);
        return 0;
    }
    u32 old = rt_msize(a[2]), p = rt_realloc(a[2], a[3] ? a[3] : 1);
    if (p && a[3] > old) memset(S(p) + old, 0, a[3] - old);
    return p;
}
WFN(k5_heapsize, "HeapSize", 3) { return rt_msize(a[2]); }
WFN(k5_heapvalidate, "HeapValidate", 3) { return 1; }
WFN(k5_heapcompact, "HeapCompact", 2) { return 0x100000; }

// ---- Standard handles and their types ----
static u32 g_std[3];
static u32 std_handle(u32 i) {
    if (!g_std[i]) g_std[i] = handle_for_host((int)i, false);
    return g_std[i];
}
WFN(k5_getstd, "GetStdHandle", 1) {
    u32 i = a[0] == 0xfffffff6u ? 0 : a[0] == 0xfffffff5u ? 1 : a[0] == 0xfffffff4u ? 2 : 3;
    if (i == 3) { set_last(6); return 0xffffffffu; }
    return std_handle(i);
}
WFN(k5_setstd, "SetStdHandle", 2) {
    u32 i = a[0] == 0xfffffff6u ? 0 : a[0] == 0xfffffff5u ? 1 : a[0] == 0xfffffff4u ? 2 : 3;
    if (i == 3) { set_last(6); return 0; }
    g_std[i] = a[1];
    return 1;
}
WFN(k5_filetype, "GetFileType", 1) {
    struct stat st;
    int h = handle_host(a[0]);
    if (h < 0 || fstat(h, &st)) { set_last(6); return 0; }   // FILE_TYPE_UNKNOWN
    return S_ISREG(st.st_mode) ? 1 : S_ISCHR(st.st_mode) ? 2 : S_ISFIFO(st.st_mode) || S_ISSOCK(st.st_mode) ? 3 : 0;
}
WFN(k5_flush, "FlushFileBuffers", 1) { return handle_host(a[0]) >= 0 ? 1 : 0; }
WFN(k5_startup, "GetStartupInfoA", 1) {
    u32 s = a[0];
    memset(S(s), 0, 68);
    W4(s) = 68;
    return 0;
}

// ---- Code pages and character types: Windows-1252 (the bottle's ANSI code page), OEM 437 ----
WFN(k5_acp, "GetACP", 0) { return 1252; }
WFN(k5_oemcp, "GetOEMCP", 0) { return 437; }
WFN(k5_validcp, "IsValidCodePage", 1) { return a[0] == 1252 || a[0] == 437; }
WFN(k5_cpinfo, "GetCPInfo", 2) {
    if (a[0] != 1252 && a[0] != 437) { set_last(87); return 0; }
    u32 i = a[1];
    memset(S(i), 0, 20);
    W4(i) = 1;                // MaxCharSize: single-byte
    W1(i + 4) = '?';          // DefaultChar
    return 1;
}
// GetStringTypeW, CT_CTYPE1 only (the runtime builds its character tables with it), as CrossOver answers for the
// characters of code page 1252 (measured). A wide character is its code page 1252 byte here (see MultiByteToWideChar).
static const u16 CTYPE1[256] = {
    0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x268, 0x228, 0x228, 0x228, 0x228, 0x220, 0x220, 0x220,
    0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x220, 0x248, 0x210,
    0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x284, 0x284, 0x284,
    0x284, 0x284, 0x284, 0x284, 0x284, 0x284, 0x284, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x381, 0x381, 0x381,
    0x381, 0x381, 0x381, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301,
    0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x382, 0x382, 0x382, 0x382, 0x382,
    0x382, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302,
    0x302, 0x302, 0x302, 0x302, 0x210, 0x210, 0x210, 0x210, 0x220, 0x200, 0x220, 0x210, 0x302, 0x210, 0x210, 0x210, 0x210,
    0x300, 0x210, 0x301, 0x210, 0x301, 0x220, 0x301, 0x220, 0x220, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x200,
    0x200, 0x302, 0x210, 0x302, 0x220, 0x302, 0x301, 0x248, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210, 0x210,
    0x312, 0x210, 0x210, 0x230, 0x210, 0x210, 0x210, 0x210, 0x214, 0x214, 0x210, 0x312, 0x210, 0x210, 0x210, 0x214, 0x312,
    0x210, 0x210, 0x210, 0x210, 0x210, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301,
    0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x301, 0x210, 0x301, 0x301, 0x301, 0x301, 0x301,
    0x301, 0x301, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302,
    0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x210, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302, 0x302,
    0x302};
static u16 ctype1(u16 c) { return c < 256 ? CTYPE1[c] : 0x200; }
WFN(k5_strtypew, "GetStringTypeW", 4) {
    if (a[0] != 1) { set_last(87); return 0; }
    s32 n = (s32)a[2];
    if (n < 0) { n = 0; while (W2(a[1] + 2 * n)) n++; n++; }
    for (s32 i = 0; i < n; i++) W2(a[3] + 2 * i) = ctype1(W2(a[1] + 2 * i));
    return 1;
}
WFN(k5_strtypea, "GetStringTypeA", 5) { set_last(120); return 0; }
// LCMapStringW: LCMAP_LOWERCASE (0x100) and LCMAP_UPPERCASE (0x200) of code page 1252's characters, the same way
static u16 lower(u16 c) {
    if ((c >= 'A' && c <= 'Z') || (c >= 0xc0 && c <= 0xde && c != 0xd7)) return c + 0x20;
    if (c == 0x8a || c == 0x8c || c == 0x8e) return c + 0x10;
    return c == 0x9f ? 0xff : c;
}
static u16 upper(u16 c) {
    if ((c >= 'a' && c <= 'z') || (c >= 0xe0 && c <= 0xfe && c != 0xf7)) return c - 0x20;
    if (c == 0x9a || c == 0x9c || c == 0x9e) return c - 0x10;
    return c == 0xff ? 0x9f : c == 0x83 ? 0x191 : c;   // 0x83's capital is not in the code page
}
WFN(k5_lcmapw, "LCMapStringW", 6) {
    s32 n = (s32)a[3];
    if (n < 0) { n = 0; while (W2(a[2] + 2 * n)) n++; n++; }
    if (!a[5]) return (u32)n;
    if ((s32)a[5] < n) { set_last(122); return 0; }
    for (s32 i = 0; i < n; i++) {
        u16 c = W2(a[2] + 2 * i);
        W2(a[4] + 2 * i) = a[1] & 0x100 ? lower(c) : a[1] & 0x200 ? upper(c) : c;
    }
    return (u32)n;
}
WFN(k5_lcmapa, "LCMapStringA", 6) { set_last(120); return 0; }

// The user's locale, for setlocale(LC_ALL, ""): US English, as the bottle has it (measured: the values the runtime asks for)
static const struct { u32 type; const char* value; } LOCALE[] = {
    {0x1, "0409"}, {0x3, "ENU"}, {0x7, "USA"}, {0xb, "437"}, {0xe, "."}, {0xf, ","}, {0x10, "3;0"}, {0x14, "$"}, {0x15,
    "USD"}, {0x16, "."}, {0x17, ","}, {0x18, "3;0"}, {0x19, "2"}, {0x1a, "2"}, {0x1b, "0"}, {0x1c, "0"}, {0x1f,
    "M/d/yyyy"}, {0x20, "dddd, MMMM d, yyyy"}, {0x28, "AM"}, {0x29, "PM"}, {0x2a, "Monday"}, {0x2b, "Tuesday"}, {0x2c,
    "Wednesday"}, {0x2d, "Thursday"}, {0x2e, "Friday"}, {0x2f, "Saturday"}, {0x30, "Sunday"}, {0x31, "Mon"}, {0x32,
    "Tue"}, {0x33, "Wed"}, {0x34, "Thu"}, {0x35, "Fri"}, {0x36, "Sat"}, {0x37, "Sun"}, {0x38, "January"}, {0x39,
    "February"}, {0x3a, "March"}, {0x3b, "April"}, {0x3c, "May"}, {0x3d, "June"}, {0x3e, "July"}, {0x3f, "August"}, {0x40,
    "September"}, {0x41, "October"}, {0x42, "November"}, {0x43, "December"}, {0x44, "Jan"}, {0x45, "Feb"}, {0x46, "Mar"},
    {0x47, "Apr"}, {0x48, "May"}, {0x49, "Jun"}, {0x4a, "Jul"}, {0x4b, "Aug"}, {0x4c, "Sep"}, {0x4d, "Oct"}, {0x4e,
    "Nov"}, {0x4f, "Dec"}, {0x50, ""}, {0x51, "-"}, {0x52, "3"}, {0x53, "0"}, {0x54, "1"}, {0x55, "0"}, {0x56, "1"},
    {0x57, "0"},
#ifdef NATIVECC_VC9
    {0x1009, "1"},                       // LOCALE_ICALENDARTYPE: Gregorian (from the SDK's documentation of the value)
#endif
    {0x1001, "English"}, {0x1002, "United States"}, {0x1003, "h:mm:ss tt"}, {0x1004, "1252"}};
WFN(k5_userlcid, "GetUserDefaultLCID", 0) { return 0x409; }
WFN(k5_validlocale, "IsValidLocale", 2) { return a[0] == 0x409; }
static const char* locale_value(u32 lcid, u32 type) {
    if (lcid != 0x409) return nullptr;
    for (auto& l : LOCALE) if (l.type == (type & 0x7fffffff)) return l.value;   // 0x80000000: LOCALE_NOUSEROVERRIDE
    rt_fatal("GetLocaleInfo: value 0x%x is not in the table (kernel5.cpp)", type);
}
WFN(k5_localea, "GetLocaleInfoA", 4) {
    const char* v = locale_value(a[0], a[1]);
    if (!v) { set_last(87); return 0; }
    u32 n = (u32)strlen(v) + 1;
    if (!a[3]) return n;
    if (n > a[3]) { set_last(122); return 0; }
    memcpy(S(a[2]), v, n);
    return n;
}
WFN(k5_localew, "GetLocaleInfoW", 4) {
    const char* v = locale_value(a[0], a[1]);
    if (!v) { set_last(87); return 0; }
    u32 n = (u32)strlen(v) + 1;
    if (!a[3]) return n;
    if (n > a[3]) { set_last(122); return 0; }
    for (u32 i = 0; i < n; i++) W2(a[2] + 2 * i) = (u8)v[i];
    return n;
}

// CompareStringW with NORM_IGNORECASE (1) and SORT_STRINGSORT (0x1000): the runtime's getenv() compares the names of
// environment variables with it, and only asks whether they are equal. The order of unequal ones is by character code here,
// which is not Windows' order, so any other use stops the program.
WFN(k5_compare, "CompareStringW", 6) {
    s32 n = (s32)a[3], m = (s32)a[5];
    if (n < 0) { n = 0; while (W2(a[2] + 2 * n)) n++; }
    if (m < 0) { m = 0; while (W2(a[4] + 2 * m)) m++; }
    if (a[1] & ~0x1001u) rt_fatal("CompareStringW: flags 0x%x are not supported", a[1]);
    for (s32 i = 0; i < n && i < m; i++) {
        u16 x = W2(a[2] + 2 * i), y = W2(a[4] + 2 * i);
        if (a[1] & 1) x = upper(x), y = upper(y);
        if (x != y) return x < y ? 1 : 3;
    }
    return n == m ? 2 : n < m ? 1 : 3;
}

// ---- Files and folders as the runtime reads them ----
static std::string cwd_win() {
    if (const char* c = getenv("NATIVECC_CWD")) return c;
    char b[4096];
    return getcwd(b, sizeof b) ? win_path(b) : "";
}
WFN(k5_getcwd, "GetCurrentDirectoryA", 2) {
    std::string c = cwd_win();
    if (c.size() + 1 > a[0]) return (u32)c.size() + 1;
    memcpy(S(a[1]), c.c_str(), c.size() + 1);
    return (u32)c.size();
}
// GetFullPathNameA: the name made absolute against the current folder (or the root of its drive), "." and ".."
// resolved, '/' as '\\'
WFN(k5_fullpath, "GetFullPathNameA", 4) {
    std::string n = S(a[0]);
    for (char& c : n) if (c == '/') c = '\\';
    std::string cwd = cwd_win(), full;
    if (n.size() >= 2 && n[1] == ':') full = n.size() > 2 && n[2] == '\\' ? n : cwd.substr(0, 2) == n.substr(0, 2) ? cwd + "\\" + n.substr(2) : n.substr(0, 2) + "\\" + n.substr(2);
    else if (!n.empty() && n[0] == '\\') full = cwd.substr(0, 2) + n;
    else full = cwd + "\\" + n;
    std::vector<std::string> parts;
    std::string drive = full.substr(0, 2);
    size_t i = 3;
    while (i <= full.size()) {
        size_t e = full.find('\\', i);
        if (e == std::string::npos) e = full.size();
        std::string p = full.substr(i, e - i);
        if (p == "..") { if (!parts.empty()) parts.pop_back(); }
        else if (!p.empty() && p != ".") parts.push_back(p);
        i = e + 1;
    }
    std::string r = drive + "\\";
    for (size_t k = 0; k < parts.size(); k++) r += (k ? "\\" : "") + parts[k];
    if (!n.empty() && n.back() == '\\' && !parts.empty()) r += "\\";
    if (r.size() + 1 > a[1]) return (u32)r.size() + 1;
    memcpy(S(a[2]), r.c_str(), r.size() + 1);
    if (a[3]) { size_t s = r.find_last_of('\\'); W4(a[3]) = s + 1 < r.size() ? a[2] + (u32)(s + 1) : 0; }
    return (u32)r.size();
}
WFN(k5_getattr, "GetFileAttributesA", 1) {
    struct stat st;
    if (stat(host_path(S(a[0])).c_str(), &st)) { set_last(2); return 0xffffffffu; }
    return S_ISDIR(st.st_mode) ? 0x10 : (st.st_mode & 0200) ? 0x20 : 0x21;
}
WFN(k5_setattr, "SetFileAttributesA", 2) { return 1; }
WFN(k5_drivetype, "GetDriveTypeA", 1) { return 3; }   // DRIVE_FIXED
WFN(k5_drives, "GetLogicalDrives", 0) { return (1u << 2) | (1u << 24) | (1u << 25); }   // C:, Y:, Z:
WFN(k5_mkdir, "CreateDirectoryA", 2) {
    if (mkdir(host_path(S(a[0])).c_str(), 0755)) { set_last(errno == EEXIST ? 183 : 3); return 0; }
    return 1;
}
WFN(k5_rmdir, "RemoveDirectoryA", 1) {
    if (rmdir(host_path(S(a[0])).c_str())) { set_last(errno == ENOENT ? 2 : 145); return 0; }
    return 1;
}
WFN(k5_move, "MoveFileA", 2) {
    std::string to = host_path(S(a[1]));
    if (!access(to.c_str(), F_OK)) { set_last(183); return 0; }
    if (rename(host_path(S(a[0])).c_str(), to.c_str())) { set_last(errno == ENOENT ? 2 : 5); return 0; }
    return 1;
}

// ---- Time: the host's own zone, as Wine gives it to a Windows program ----
static s64 ft_get(u32 p) { u64 v; memcpy(&v, S(p), 8); return (s64)v; }
static void ft_put(u32 p, u64 v) { memcpy(S(p), &v, 8); }
static const s64 FT_1970 = 116444736000000000ll;
static long gmt_offset(time_t t) { struct tm tm; localtime_r(&t, &tm); return tm.tm_gmtoff; }
WFN(k5_ft2local, "FileTimeToLocalFileTime", 2) {
    s64 f = ft_get(a[0]);
    time_t t = (time_t)((f - FT_1970) / 10000000);
    ft_put(a[1], (u64)(f + (s64)gmt_offset(t) * 10000000));
    return 1;
}
WFN(k5_local2ft, "LocalFileTimeToFileTime", 2) {
    s64 f = ft_get(a[0]);
    time_t t = (time_t)((f - FT_1970) / 10000000);
    long off = gmt_offset(t - gmt_offset(t));
    ft_put(a[1], (u64)(f - (s64)off * 10000000));
    return 1;
}
WFN(k5_ft2st, "FileTimeToSystemTime", 2) {
    s64 f = ft_get(a[0]);
    time_t t = (time_t)((f - FT_1970) / 10000000);
    struct tm tm;
    gmtime_r(&t, &tm);
    u32 st = a[1];
    W2(st + 0) = (u16)(tm.tm_year + 1900), W2(st + 2) = (u16)(tm.tm_mon + 1), W2(st + 4) = (u16)tm.tm_wday, W2(st + 6) = (u16)tm.tm_mday;
    W2(st + 8) = (u16)tm.tm_hour, W2(st + 10) = (u16)tm.tm_min, W2(st + 12) = (u16)tm.tm_sec, W2(st + 14) = (u16)((f / 10000) % 1000);
    return 1;
}
WFN(k5_localtime, "GetLocalTime", 1) {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    struct tm tm;
    localtime_r(&tv.tv_sec, &tm);
    u32 st = a[0];
    W2(st + 0) = (u16)(tm.tm_year + 1900), W2(st + 2) = (u16)(tm.tm_mon + 1), W2(st + 4) = (u16)tm.tm_wday, W2(st + 6) = (u16)tm.tm_mday;
    W2(st + 8) = (u16)tm.tm_hour, W2(st + 10) = (u16)tm.tm_min, W2(st + 12) = (u16)tm.tm_sec, W2(st + 14) = (u16)(tv.tv_usec / 1000);
    return 0;
}
WFN(k5_systimeft, "GetSystemTimeAsFileTime", 1) {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    ft_put(a[0], (u64)((s64)tv.tv_sec * 10000000 + FT_1970 + tv.tv_usec * 10));
    return 0;
}
// GetTimeZoneInformation: the bias, the names and this year's change dates as "the n-th weekday of a month" (n = 5:
// the last), the form Wine gives
static void put_rule(u32 st, time_t change) {   // SYSTEMTIME of a change, in local time before it
    struct tm tm;
    time_t before = change - 1;
    localtime_r(&before, &tm);
    tm.tm_sec += 1;
    timegm(&tm);
    int nth = (tm.tm_mday - 1) / 7 + 1;
    struct tm next = tm;
    next.tm_mday += 7;
    timegm(&next);
    if (next.tm_mon != tm.tm_mon) nth = 5;
    memset(S(st), 0, 16);
    W2(st + 2) = (u16)(tm.tm_mon + 1), W2(st + 4) = (u16)tm.tm_wday, W2(st + 6) = (u16)nth;
    W2(st + 8) = (u16)tm.tm_hour, W2(st + 10) = (u16)tm.tm_min;
}
WFN(k5_tzinfo, "GetTimeZoneInformation", 1) {
    u32 z = a[0];
    memset(S(z), 0, 172);
    time_t now = time(nullptr);
    struct tm tm;
    localtime_r(&now, &tm);
    struct tm jan = {}, jul = {};
    jan.tm_year = jul.tm_year = tm.tm_year, jan.tm_mday = jul.tm_mday = 1, jul.tm_mon = 6;
    time_t tj = timegm(&jan), tl = timegm(&jul);
    long oj = gmt_offset(tj), ol = gmt_offset(tl);
    long std_off = oj < ol ? oj : ol, dst_off = oj < ol ? ol : oj;
    W4(z) = (u32)(s32)(-std_off / 60);
    struct tm sj;
    localtime_r(oj == std_off ? &tj : &tl, &sj);
    const char* sn = sj.tm_zone ? sj.tm_zone : "";
    for (int i = 0; sn[i] && i < 31; i++) W2(z + 4 + 2 * i) = (u8)sn[i];
    if (std_off == dst_off) return 0;                        // TIME_ZONE_ID_UNKNOWN: no daylight time
    W4(z + 84 + 68) = (u32)(s32)(-(dst_off - std_off) / 60);  // DaylightBias
    struct tm dj;
    localtime_r(oj == dst_off ? &tj : &tl, &dj);
    const char* dn = dj.tm_zone ? dj.tm_zone : "";
    for (int i = 0; dn[i] && i < 31; i++) W2(z + 88 + 2 * i) = (u8)dn[i];
    // the two changes of this year: the hours where the offset differs from the hour before
    time_t start = timegm(&jan), end = start + 366 * 86400;
    long prev = gmt_offset(start);
    for (time_t t = start + 3600; t < end; t += 3600) {
        long o = gmt_offset(t);
        if (o == prev) continue;
        if (o == dst_off) put_rule(z + 152, t);   // DaylightDate
        else put_rule(z + 68, t);                 // StandardDate
        prev = o;
    }
    return tm.tm_isdst > 0 ? 2 : 1;
}
WFN(k5_versionex, "GetVersionExA", 1) {
    u32 v = a[0];
    if (W4(v) < 148) { set_last(122); return 0; }
    memset(S(v) + 4, 0, 144);
    W4(v + 4) = 10, W4(v + 8) = 0, W4(v + 12) = 0x23f0, W4(v + 16) = 2;   // Windows 10, build 0x23f0, NT (as GetVersion)
    return 1;
}

// ---- Exceptions (none is raised in a link that succeeds) ----
WFN(k5_unhandled, "SetUnhandledExceptionFilter", 1) { return 0; }
WFN(k5_unhandledf, "UnhandledExceptionFilter", 1) { return 0; }
WFN(k5_rtlunwind, "RtlUnwind", 4) { rt_fatal("RtlUnwind: structured exceptions are not supported"); }
WFN(k5_badread, "IsBadReadPtr", 2) { return 0; }
WFN(k5_badwrite, "IsBadWritePtr", 2) { return 0; }
WFN(k5_badcode, "IsBadCodePtr", 1) { return 0; }
WFN(k5_terminate, "TerminateProcess", 2) { win_exit((int)a[1]); }

// ---- Starting a program: the runtime's _spawnv, which LINK makes its import library with ("LINK.EXE /lib @file") ----
// The program of the same name in NATIVECC_BIN, with the command line and module name the caller gives
std::vector<std::string> ms_split(const std::string& cmd);
struct Process { pid_t pid; int status; bool done; };
static std::map<u32, Process> g_processes;   // by handle
WFN(k5_createproc, "CreateProcessA", 10) {
    if (!a[0] || !a[1] || a[6] || a[7]) rt_fatal("CreateProcessA: only a program with a command line, this environment and this folder");
    std::string base = S(a[0]);
    base = base.substr(base.find_last_of("\\/:") + 1);
    for (char& c : base) c = (char)tolower((u8)c);
    if (base.size() > 4 && base.substr(base.size() - 4) == ".exe") base.resize(base.size() - 4);
    const char* bindir = getenv("NATIVECC_BIN");
    if (!bindir) rt_fatal("NATIVECC_BIN is not set (where the native programs are)");
    std::string exe = std::string(bindir) + "/" + base;
    std::vector<std::string> args = ms_split(S(a[1])), vars;
    std::vector<char*> av, ev;
    for (auto& s : args) av.push_back((char*)s.c_str());
    av.push_back(nullptr);
    extern char** environ;
    for (char** e = environ; *e; e++)
        if (strncmp(*e, "NATIVECC_CMDLINE=", 17) && strncmp(*e, "NATIVECC_MODULE=", 16)) vars.push_back(*e);
    vars.push_back(std::string("NATIVECC_CMDLINE=") + S(a[1]));
    vars.push_back(std::string("NATIVECC_MODULE=") + S(a[0]));
    for (auto& s : vars) ev.push_back((char*)s.c_str());
    ev.push_back(nullptr);
    fflush(stdout), fflush(stderr);
    pid_t pid;
    if (posix_spawn(&pid, exe.c_str(), nullptr, nullptr, av.data(), ev.data())) { set_last(2); return 0; }
    u32 h = 0x70000 + 8 * (u32)g_processes.size();
    g_processes[h] = {pid, 0, false};
    W4(a[9]) = h, W4(a[9] + 4) = h + 4, W4(a[9] + 8) = (u32)pid, W4(a[9] + 12) = (u32)pid;
    return 1;
}
bool process_wait(u32 h) {   // WaitForSingleObject (kernel.cpp) asks this first
    auto p = g_processes.find(h);
    if (p == g_processes.end()) return false;
    if (!p->second.done) {
        while (waitpid(p->second.pid, &p->second.status, 0) < 0 && errno == EINTR) {}
        p->second.done = true;
    }
    return true;
}
bool process_close(u32 h) { return g_processes.count(h & ~4u); }   // a process or its thread; nothing to free
WFN(k5_exitcode, "GetExitCodeProcess", 2) {
    auto p = g_processes.find(a[0]);
    if (p == g_processes.end()) { set_last(6); return 0; }
    int st = p->second.status;
    W4(a[1]) = !p->second.done ? 259 : WIFEXITED(st) ? (u32)WEXITSTATUS(st) : 0xffffffffu;
    return 1;
}
