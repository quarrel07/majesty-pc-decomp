// MSVCRT.DLL stand-ins (Visual C++ 4.2's MSVCRT40.DLL and 6.0's MSVCRT.DLL): startup, memory, strings, stdio (Microsoft's FILE layout:
// the compiler's inlined getc/putc read and write _ptr/_cnt directly), low-level I/O,
// formatting, sorting, time and floating point.
#include "win/win.h"
#include <fcntl.h>
#include <spawn.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <unistd.h>
#include <cctype>
#include <cerrno>
#include <climits>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <sys/file.h>

u32 g_errno_addr, g_last_error;
extern u32 g_argc, g_argv, g_envp_var, g_pgmptr_var;
extern std::vector<u32> g_onexit;
static void set_errno(int e) { W4(g_errno_addr) = (u32)e; }
static int ms_errno(int host) {
    switch (host) {
        case ENOENT: return 2; case EBADF: return 9; case ENOMEM: return 12; case EACCES: return 13;
        case EEXIST: return 17; case EINVAL: return 22; case EMFILE: return 24; case ENOSPC: return 28;
        default: return host < 40 ? host : 22;
    }
}

// ---- Data the program reads directly ----
static u32 d_adjust_fdiv, d_fmode, d_commode, d_mb_cur_max, d_pctype_var, d_mbctype, d_cerr;
static WinReg r_adjust("_adjust_fdiv", &d_adjust_fdiv);
static WinReg r_cerr("?cerr@@3Vostream_withassign@@A", &d_cerr);
static u32 g_iob;  // FILE[NSTREAM]
static const int NSTREAM = 64, FILE_SIZE = 32;
enum { F_PTR = 0, F_CNT = 4, F_BASE = 8, F_FLAG = 12, F_FILE = 16, F_CHARBUF = 20, F_BUFSIZ = 24, F_TMP = 28 };
enum { IOREAD = 1, IOWRT = 2, IONBF = 4, IOMYBUF = 8, IOEOF = 0x10, IOERR = 0x20, IOSTRG = 0x40, IORW = 0x80, IOYOURBUF = 0x100 };

#ifdef NATIVECC_LINK
// CRTDLL.DLL exports these as data (CVTRES.EXE)
static WinReg r_pctype("_pctype_dll", &d_pctype_var);
static WinReg r_fmode("_fmode_dll", &d_fmode), r_commode("_commode_dll", &d_commode), r_mbcur("__mb_cur_max_dll", &d_mb_cur_max);
static WinReg r_pgmptr("_pgmptr_dll", &g_pgmptr_var);
#endif /* NATIVECC_LINK */
void crt_init_stdio() {
#ifdef NATIVECC_LINK
    g_pgmptr_var = rt_calloc(4);
#endif /* NATIVECC_LINK */
    d_adjust_fdiv = rt_calloc(4);
    d_fmode = rt_calloc(4);
    d_commode = rt_calloc(4);
    d_mb_cur_max = rt_calloc(4);
    W4(d_mb_cur_max) = 1;
    d_cerr = rt_calloc(0x40);
    d_mbctype = rt_calloc(260);
    // ctype table, index c + 1 (c = -1..255): the "C" locale
    u32 ct = rt_calloc(2 * 257);
    for (int c = 0; c < 256; c++) {
        u16 f = 0;
        if (c < 128) {
            if (isupper(c)) f |= 1;
            if (islower(c)) f |= 2;
            if (isdigit(c)) f |= 4;
            if (isspace(c)) f |= 8;
            if (ispunct(c)) f |= 0x10;
            if (iscntrl(c)) f |= 0x20;
            if (c == ' ') f |= 0x40;
            if (isxdigit(c)) f |= 0x80;
            if (isalpha(c)) f |= 0x100;
        }
        W2(ct + 2 * (c + 1)) = f;
    }
    d_pctype_var = rt_calloc(4);
    W4(d_pctype_var) = ct + 2;
    g_iob = rt_calloc(NSTREAM * FILE_SIZE);
    W4(g_iob + F_FLAG) = IOREAD, W4(g_iob + F_FILE) = 0;
    W4(g_iob + FILE_SIZE + F_FLAG) = IOWRT, W4(g_iob + FILE_SIZE + F_FILE) = 1;
    W4(g_iob + 2 * FILE_SIZE + F_FLAG) = IOWRT | IONBF, W4(g_iob + 2 * FILE_SIZE + F_FILE) = 2;
    W4(g_iob + 2 * FILE_SIZE + F_BASE) = W4(g_iob + 2 * FILE_SIZE + F_PTR) = g_iob + 2 * FILE_SIZE + F_CHARBUF;
    W4(g_iob + 2 * FILE_SIZE + F_BUFSIZ) = 1;
}
static u16 ctype_of(int c) { return c >= -1 && c < 256 ? W2(W4(d_pctype_var) + 2 * c) : 0; }

// ---- Startup ----
WFN(f_getmainargs, "__getmainargs", 0) {
    W4(a[0]) = g_argc, W4(a[1]) = g_argv, W4(a[2]) = W4(g_envp_var);
    return 0;
}
WFN(f_initenv, "__p___initenv", 0) { return g_envp_var; }
WFN(f_pgmptr, "__p__pgmptr", 0) { return g_pgmptr_var; }
WFN(f_fmode, "__p__fmode", 0) { return d_fmode; }
WFN(f_commode, "__p__commode", 0) { return d_commode; }
WFN(f_iobp, "__p__iob", 0) { return g_iob; }
WFN(f_pctype, "__p__pctype", 0) { return d_pctype_var; }
WFN(f_mbcur, "__p___mb_cur_max", 0) { return d_mb_cur_max; }
WFN(f_mbctype, "__p__mbctype", 0) { return d_mbctype; }
WFN(f_settype, "__set_app_type", 0) { return 0; }
WFN(f_usermath, "__setusermatherr", 0) { return 0; }
WFN(f_initterm, "_initterm", 0) {
    for (u32 p = a[0]; p < a[1]; p += 4)
        if (W4(p)) rt_call(W4(p));
    return 0;
}
WFN(f_xcpt, "_XcptFilter", 0) { return 0; }
WFN(f_eh3, "_except_handler3", 0) { rt_fatal("a Windows exception was raised (structured exception handling is not supported)"); }
WFN(f_purecall, "_purecall", 0) { rt_fatal("pure virtual function called"); }
WFN(f_newh, "?set_new_handler@@YAP6AXXZP6AXXZ@Z", 0) { return 0; }
WFN(f_onexit, "_onexit", 0) { g_onexit.push_back(a[0]); return a[0]; }
WFN(f_dllonexit, "__dllonexit", 0) {
    // the table *pbegin..*pend of a DLL (or of the program when it keeps its own)
    u32 begin = W4(a[1]), end = W4(a[2]);
    u32 n = begin ? (end - begin) / 4 : 0;
    u32 t = rt_realloc(begin, 4 * (n + 1));
    W4(t + 4 * n) = a[0];
    W4(a[1]) = t, W4(a[2]) = t + 4 * (n + 1);
    return a[0];
}
WFN(f_exit, "exit", 0) { win_exit((int)a[0]); }
#ifndef NATIVECC_LINK
WFN(f__exit, "_exit", 0) { stdio_flush_all(); fflush(stdout); _Exit((int)a[0]); }
#else /* NATIVECC_LINK */
WFN(f__exit, "_exit", 0) { stdio_flush_all(); fflush(stdout); _Exit(a[0] && !(a[0] & 0xff) ? 255 : (int)a[0]); }
#endif /* NATIVECC_LINK */
WFN(f_signal, "signal", 0) { return 0; }
// setlocale(..., ""): the user's code page, which is 1252 in a CrossOver bottle; it only changes isprint here (LINK /DUMP's
// text column of bytes 0x80 and up)
static bool g_locale_1252;
WFN(f_setlocale, "setlocale", 0) {
    static u32 c;
    if (!c) c = arena_str("C");
    if (a[1] && !*S(a[1])) g_locale_1252 = true;
    return c;
}
WFN(f_setmbcp, "_setmbcp", 0) { return 0; }
WFN(f_errno, "_errno", 0) { return g_errno_addr; }

// ---- Memory ----
WFN(f_malloc, "malloc", 0) { return rt_malloc(a[0]); }
WFN(f_free, "free", 0) { rt_free(a[0]); return 0; }
WFN(f_realloc, "realloc", 0) { return rt_realloc(a[0], a[1]); }
WFN(f_new, "??2@YAPAXI@Z", 0) { return rt_malloc(a[0]); }
WFN(f_delete, "??3@YAXPAX@Z", 0) { rt_free(a[0]); return 0; }
WFN(f_memcpy, "memcpy", 0) { memmove(S(a[0]), S(a[1]), a[2]); return a[0]; }
WFN(f_memmove, "memmove", 0) { memmove(S(a[0]), S(a[1]), a[2]); return a[0]; }
WFN(f_memset, "memset", 0) { memset(S(a[0]), (int)a[1], a[2]); return a[0]; }

// ---- Strings ----
static u32 ptr_or0(u32 base, const char* host_result) { return host_result ? base + (u32)(host_result - S(base)) : 0; }
WFN(f_strlen, "strlen", 0) { return (u32)strlen(S(a[0])); }
WFN(f_strcpy, "strcpy", 0) { strcpy(S(a[0]), S(a[1])); return a[0]; }
WFN(f_strcat, "strcat", 0) { strcat(S(a[0]), S(a[1])); return a[0]; }
WFN(f_strncpy, "strncpy", 0) { strncpy(S(a[0]), S(a[1]), a[2]); return a[0]; }
WFN(f_strncat, "strncat", 0) { strncat(S(a[0]), S(a[1]), a[2]); return a[0]; }
WFN(f_strcmp, "strcmp", 0) { int r = strcmp(S(a[0]), S(a[1])); return (u32)(r < 0 ? -1 : r > 0); }
WFN(f_strncmp, "strncmp", 0) { int r = strncmp(S(a[0]), S(a[1]), a[2]); return (u32)(r < 0 ? -1 : r > 0); }
static int ms_icmp(const char* x, const char* y, size_t n) {
    for (size_t i = 0; i < n; i++) {
        int c = tolower((u8)x[i]), d = tolower((u8)y[i]);
        if (c != d) return c - d;
        if (!c) break;
    }
    return 0;
}
WFN(f_stricmp, "_stricmp", 0) { return (u32)ms_icmp(S(a[0]), S(a[1]), (size_t)-1); }
WFN(f_strnicmp, "_strnicmp", 0) { return (u32)ms_icmp(S(a[0]), S(a[1]), a[2]); }
WFN(f_mbsncmp, "_mbsncmp", 0) { int r = strncmp(S(a[0]), S(a[1]), a[2]); return (u32)(r < 0 ? -1 : r > 0); }
WFN(f_strchr, "strchr", 0) { return ptr_or0(a[0], strchr(S(a[0]), (char)a[1])); }
WFN(f_mbschr, "_mbschr", 0) { return ptr_or0(a[0], strchr(S(a[0]), (char)a[1])); }
WFN(f_strrchr, "strrchr", 0) { return ptr_or0(a[0], strrchr(S(a[0]), (char)a[1])); }
WFN(f_mbsrchr, "_mbsrchr", 0) { return ptr_or0(a[0], strrchr(S(a[0]), (char)a[1])); }
WFN(f_strpbrk, "strpbrk", 0) { return ptr_or0(a[0], strpbrk(S(a[0]), S(a[1]))); }
WFN(f_strstr, "strstr", 0) { return ptr_or0(a[0], strstr(S(a[0]), S(a[1]))); }
WFN(f_mbsstr, "_mbsstr", 0) { return ptr_or0(a[0], strstr(S(a[0]), S(a[1]))); }
WFN(f_mbsspn, "_mbsspn", 0) { return (u32)strspn(S(a[0]), S(a[1])); }
WFN(f_strdup, "_strdup", 0) { return a[0] ? arena_str(S(a[0])) : 0; }
WFN(f_mbsinc, "_mbsinc", 0) { return a[0] + 1; }
WFN(f_mbsdec, "_mbsdec", 0) { return a[1] > a[0] ? a[1] - 1 : 0; }
WFN(f_mbclen, "_mbclen", 0) { return 1; }
WFN(f_mbccpy, "_mbccpy", 0) { W1(a[0]) = W1(a[1]); return 0; }
WFN(f_mbslwr, "_mbslwr", 0) { for (char* p = S(a[0]); p && *p; p++) *p = (char)tolower((u8)*p); return a[0]; }
WFN(f_mbsupr, "_mbsupr", 0) { for (char* p = S(a[0]); p && *p; p++) *p = (char)toupper((u8)*p); return a[0]; }
WFN(f_ismbcspace, "_ismbcspace", 0) { return a[0] < 256 && (ctype_of((int)a[0]) & 8); }
WFN(f_ismbcdigit, "_ismbcdigit", 0) { return a[0] < 256 && (ctype_of((int)a[0]) & 4); }
WFN(f_mbctolower, "_mbctolower", 0) { return a[0] < 128 ? (u32)tolower((int)a[0]) : a[0]; }
WFN(f_mbctoupper, "_mbctoupper", 0) { return a[0] < 128 ? (u32)toupper((int)a[0]) : a[0]; }
WFN(f_isctype, "_isctype", 0) { return ctype_of((int)a[0]) & a[1]; }
WFN(f_toupper, "toupper", 0) { return (s32)a[0] >= 'a' && (s32)a[0] <= 'z' ? a[0] - 32 : a[0]; }
WFN(f_tolower, "tolower", 0) { return (s32)a[0] >= 'A' && (s32)a[0] <= 'Z' ? a[0] + 32 : a[0]; }
WFN(f_mbtowc, "mbtowc", 0) {
    if (!a[1]) return 0;
    if (a[0]) W2(a[0]) = W1(a[1]);
    return W1(a[1]) ? 1 : 0;
}
static s64 parse_long(const char* s, u32 endp, u32 base_arena, int base, bool* neg_out) {
    const char* p = s;
    while (isspace((u8)*p)) p++;
    bool neg = false;
    if (*p == '-' || *p == '+') neg = *p++ == '-';
    if ((base == 0 || base == 16) && p[0] == '0' && (p[1] | 0x20) == 'x' && isxdigit((u8)p[2])) { p += 2; base = 16; }
    else if (base == 0) base = *p == '0' ? 8 : 10;
    u64 v = 0;
    bool any = false, over = false;
    for (;; p++) {
        int d = isdigit((u8)*p) ? *p - '0' : isalpha((u8)*p) ? (tolower((u8)*p) - 'a' + 10) : 99;
        if (d >= base) break;
        any = true;
        v = v * base + d;
        if (v > 0xffffffffull) over = true;
    }
    if (endp) W4(endp) = base_arena + (u32)((any ? p : s) - s);
    *neg_out = neg;
    return over ? -1 : (s64)v;
}
WFN(f_strtol, "strtol", 0) {
    bool neg;
    s64 v = parse_long(S(a[0]), a[1], a[0], (int)a[2], &neg);
    if (v < 0 || (!neg && v > 0x7fffffff) || (neg && v > 0x80000000ll)) { set_errno(34); return neg ? 0x80000000u : 0x7fffffffu; }
    return (u32)(neg ? -v : v);
}
WFN(f_strtoul, "strtoul", 0) {
    bool neg;
    s64 v = parse_long(S(a[0]), a[1], a[0], (int)a[2], &neg);
    if (v < 0) { set_errno(34); return 0xffffffffu; }
    return neg ? (u32)-(u32)v : (u32)v;
}
WFN(f_atoi, "atoi", 0) { bool neg; s64 v = parse_long(S(a[0]), 0, a[0], 10, &neg); return (u32)(neg ? -v : v); }
WFN(f_atol, "atol", 0) { bool neg; s64 v = parse_long(S(a[0]), 0, a[0], 10, &neg); return (u32)(neg ? -v : v); }
static u32 to_radix(u32 v, bool neg, u32 buf, int radix) {
    std::string s;
    do { int d = (int)(v % radix); s.insert(s.begin(), (char)(d < 10 ? '0' + d : 'a' + d - 10)); v /= radix; } while (v);
    if (neg) s.insert(s.begin(), '-');
    memcpy(S(buf), s.c_str(), s.size() + 1);
    return buf;
}
WFN(f_ultoa, "_ultoa", 0) { return to_radix(a[0], false, a[1], (int)a[2]); }
WFN(f_ltoa, "_ltoa", 0) {
    bool neg = (int)a[2] == 10 && (s32)a[0] < 0;
    return to_radix(neg ? (u32)-(s32)a[0] : a[0], neg, a[1], (int)a[2]);
}
static const char* ms_strerror(int e) {
    static const char* t[] = {"No error", "Operation not permitted", "No such file or directory", "No such process",
                              "Interrupted function call", "Input/output error", "No such device or address", "Arg list too long",
                              "Exec format error", "Bad file descriptor", "No child processes", "Resource temporarily unavailable",
                              "Not enough space", "Permission denied", "Bad address", "Unknown error", "Resource device",
                              "File exists", "Improper link", "No such device", "Not a directory", "Is a directory",
                              "Invalid argument", "Too many open files in system", "Too many open files",
                              "Inappropriate I/O control operation", "Unknown error", "File too large", "No space left on device",
                              "Invalid seek", "Read-only file system", "Too many links", "Broken pipe", "Domain error",
                              "Result too large"};
    return e >= 0 && e < (int)(sizeof t / sizeof *t) ? t[e] : "Unknown error";
}
WFN(f_strerror_, "_strerror", 0) {
    static u32 buf;
    if (!buf) buf = rt_calloc(512);
    std::string s = a[0] && *S(a[0]) ? std::string(S(a[0])) + ": " : "";
    s += ms_strerror((int)W4(g_errno_addr));
    s += "\n";
    memcpy(S(buf), s.c_str(), s.size() + 1);
    return buf;
}

// ---- Paths ----
WFN(f_splitpath, "_splitpath", 0) {
    std::string p = S(a[0]);
    std::string drive, dir, fname, ext;
    size_t i = 0;
    if (p.size() >= 2 && p[1] == ':') { drive = p.substr(0, 2); i = 2; }
    size_t lastsep = p.find_last_of("\\/");
    size_t dirend = lastsep == std::string::npos || lastsep < i ? i : lastsep + 1;
    dir = p.substr(i, dirend - i);
    std::string rest = p.substr(dirend);
    size_t dot = rest.rfind('.');
    if (dot == std::string::npos) fname = rest;
    else { fname = rest.substr(0, dot); ext = rest.substr(dot); }
    auto put = [](u32 dst, const std::string& s, size_t max) {
        if (!dst) return;
        std::string t = s.substr(0, max - 1);
        memcpy(S(dst), t.c_str(), t.size() + 1);
    };
    put(a[1], drive, 3), put(a[2], dir, 256), put(a[3], fname, 256), put(a[4], ext, 256);
    return 0;
}
WFN(f_makepath, "_makepath", 0) {
    std::string s;
    if (a[1] && *S(a[1])) { s += S(a[1])[0]; s += ':'; }
    if (a[2] && *S(a[2])) {
        s += S(a[2]);
        if (s.back() != '\\' && s.back() != '/') s += '\\';
    }
    if (a[3]) s += S(a[3]);
    if (a[4] && *S(a[4])) {
        if (*S(a[4]) != '.') s += '.';
        s += S(a[4]);
    }
    memcpy(S(a[0]), s.c_str(), s.size() + 1);
    return 0;
}
static std::string cwd_win() {
    char b[4096];
    return win_path(getcwd(b, sizeof b) ? b : "/");
}
static std::string full_win(const std::string& in) {
    std::string p = in, prefix;
    for (char& c : p) if (c == '/') c = '\\';
    if (p.size() >= 2 && p[1] == ':') { prefix = p.substr(0, 2); p = p.substr(2); if (p.empty() || p[0] != '\\') p = cwd_win().substr(2) + "\\" + p; }
    else if (!p.empty() && p[0] == '\\') prefix = "Z:";
    else { std::string c = cwd_win(); prefix = c.substr(0, 2); p = c.substr(2) + "\\" + p; }
    std::vector<std::string> parts;
    size_t s = 0;
    while (s <= p.size()) {
        size_t e = p.find('\\', s);
        if (e == std::string::npos) e = p.size();
        std::string seg = p.substr(s, e - s);
        if (seg == "..") { if (!parts.empty()) parts.pop_back(); }
        else if (!seg.empty() && seg != ".") parts.push_back(seg);
        s = e + 1;
    }
    std::string out = prefix;
    for (auto& seg : parts) out += "\\" + seg;
    if (parts.empty()) out += "\\";
    return out;
}
WFN(f_fullpath, "_fullpath", 0) {
#ifndef NATIVECC_LINK
    std::string f = full_win(S(a[1]));
#else /* NATIVECC_LINK */
    // no path, or an empty one: the current folder (LIBC.LIB's FULLPATH.OBJ calls _getcwd; LIB relies on it)
    std::string f = a[1] && *S(a[1]) ? full_win(S(a[1])) : cwd_win();
#endif /* NATIVECC_LINK */
    if (!a[0]) return arena_str(f);
    if (f.size() + 1 > a[2]) return 0;
    memcpy(S(a[0]), f.c_str(), f.size() + 1);
    return a[0];
}
WFN(f_getcwd, "_getcwd", 0) {
    std::string c = cwd_win();
    if (!a[0]) return arena_str(c);
    if (c.size() + 1 > a[1]) { set_errno(34); return 0; }
    memcpy(S(a[0]), c.c_str(), c.size() + 1);
    return a[0];
}
WFN(f_mktemp, "_mktemp", 0) {
    char* t = S(a[0]);
    size_t n = strlen(t);
    if (n < 6 || strcmp(t + n - 6, "XXXXXX")) return 0;
    unsigned pid = (unsigned)getpid() % 100000;
    for (char letter = 'a'; letter <= 'z'; letter++) {
        snprintf(t + n - 6, 7, "%c%05u", letter, pid);
        if (access(host_path(t).c_str(), F_OK) != 0) return a[0];
    }
    return 0;
}

// ---- Environment and processes ----
static int env_find(const char* name, size_t n) {
    for (size_t i = 0; i < g_env.size(); i++) {
        const char* e = S(g_env[i]);
        if (!ms_icmp(e, name, n) && e[n] == '=') return (int)i;
    }
    return -1;
}
static void env_publish() {
    u32 arr = rt_calloc(4 * (u32)(g_env.size() + 1));
    for (size_t i = 0; i < g_env.size(); i++) W4(arr + 4 * (u32)i) = g_env[i];
    W4(g_envp_var) = arr;
}
WFN(f_getenv, "getenv", 0) {
    const char* name = S(a[0]);
    int i = env_find(name, strlen(name));
    return i < 0 ? 0 : g_env[i] + (u32)strlen(name) + 1;
}
WFN(f_putenv, "_putenv", 0) {
    const char* s = S(a[0]);
    const char* eq = strchr(s, '=');
    if (!eq) return (u32)-1;
    int i = env_find(s, eq - s);
    bool remove = !eq[1];
    if (i >= 0) { if (remove) g_env.erase(g_env.begin() + i); else g_env[i] = arena_str(s); }
    else if (!remove) g_env.push_back(arena_str(s));
    env_publish();
    return 0;
}
// The command line a Windows program would get from _spawnvp (arguments joined by
// spaces), split again the way Microsoft's runtime splits it.
std::vector<std::string> ms_split(const std::string& cmd) {
    std::vector<std::string> out;
    size_t i = 0;
    while (i < cmd.size()) {
        while (i < cmd.size() && (cmd[i] == ' ' || cmd[i] == '\t')) i++;
        if (i >= cmd.size()) break;
        std::string arg;
        bool inq = false;
        while (i < cmd.size() && (inq || (cmd[i] != ' ' && cmd[i] != '\t'))) {
            size_t bs = 0;
            while (i < cmd.size() && cmd[i] == '\\') { bs++; i++; }
            if (i < cmd.size() && cmd[i] == '"') {
                arg.append(bs / 2, '\\');
                if (bs % 2) { arg += '"'; i++; continue; }
                if (inq && i + 1 < cmd.size() && cmd[i + 1] == '"') { arg += '"'; i += 2; continue; }
                inq = !inq;
                i++;
                continue;
            }
            arg.append(bs, '\\');
            if (i < cmd.size() && (inq || (cmd[i] != ' ' && cmd[i] != '\t'))) arg += cmd[i++];
        }
        out.push_back(arg);
    }
    return out;
}
void stdio_flush_all();
WFN(f_spawnvp, "_spawnvp", 0) {
    if (a[0] != 0) rt_fatal("_spawnvp mode %u (only waiting is supported)", a[0]);
    std::string cmd;
    for (u32 p = a[2]; W4(p); p += 4) { if (p != a[2]) cmd += ' '; cmd += S(W4(p)); }
    std::vector<std::string> args = ms_split(cmd);
    std::string prog = S(a[1]);
    size_t slash = prog.find_last_of("\\/:");
    std::string base = prog.substr(slash == std::string::npos ? 0 : slash + 1);
    for (char& c : base) c = (char)tolower((u8)c);
    if (base.size() > 4 && base.substr(base.size() - 4) == ".exe") base.resize(base.size() - 4);
    const char* bindir = getenv("NATIVECC_BIN");
    if (!bindir) rt_fatal("NATIVECC_BIN is not set (where the native c1/c2 live)");
    std::string exe = std::string(bindir) + "/" + base;
    std::vector<char*> av;
    for (auto& s : args) av.push_back((char*)s.c_str());
    av.push_back(nullptr);
    std::vector<char*> ev;
    for (u32 e : g_env) ev.push_back(S(e));
    ev.push_back(nullptr);
    stdio_flush_all();
    fflush(stdout), fflush(stderr);
    pid_t pid;
    if (posix_spawn(&pid, exe.c_str(), nullptr, nullptr, av.data(), ev.data())) { set_errno(2); return (u32)-1; }
    int st;
    waitpid(pid, &st, 0);
    return WIFEXITED(st) ? (u32)WEXITSTATUS(st) : (u32)-1;
}

// ---- Low-level I/O ----
WFN(f_sopen, "_sopen", 0) {
    u32 of = a[1];
    int fl = (of & 3) == 0 ? O_RDONLY : (of & 3) == 1 ? O_WRONLY : O_RDWR;
    if (of & 0x100) fl |= O_CREAT;
    if (of & 0x200) fl |= O_TRUNC;
    if (of & 0x400) fl |= O_EXCL;
    int h = open(host_path(S(a[0])).c_str(), fl, 0644);
    if (h < 0) { set_errno(ms_errno(errno)); return (u32)-1; }
    bool text = (of & 0x8000) ? false : (of & 0x4000) ? true : W4(d_fmode) != 0x8000;
    return (u32)fd_new(h, text, of & 8);
}
WFN(f_read, "_read", 0) { int n = fd_read((int)a[0], (u8*)S(a[1]), a[2]); if (n < 0) set_errno(9); return (u32)n; }
WFN(f_write, "_write", 0) { int n = fd_write((int)a[0], (const u8*)S(a[1]), a[2]); if (n < 0) set_errno(9); return (u32)n; }
WFN(f_close, "_close", 0) { if (fd_host((int)a[0]) < 0) { set_errno(9); return (u32)-1; } fd_close((int)a[0]); return 0; }
WFN(f_lseek, "_lseek", 0) {
    off_t r = lseek(fd_host((int)a[0]), (s32)a[1], (int)a[2]);
    if (r < 0) { set_errno(22); return (u32)-1; }
    return (u32)r;
}
WFN(f_tell, "_tell", 0) { return (u32)lseek(fd_host((int)a[0]), 0, SEEK_CUR); }
WFN(f_eof, "_eof", 0) {
    int h = fd_host((int)a[0]);
    if (h < 0) return (u32)-1;
    off_t cur = lseek(h, 0, SEEK_CUR), end = lseek(h, 0, SEEK_END);
    lseek(h, cur, SEEK_SET);
    return cur >= end;
}
WFN(f_chsize, "_chsize", 0) { return ftruncate(fd_host((int)a[0]), (off_t)a[1]) ? (u32)-1 : 0; }
WFN(f_dup, "_dup", 0) {
    int h = fd_host((int)a[0]);
    if (h < 0) return (u32)-1;
    return (u32)fd_new(dup(h), fd_text((int)a[0]), false);
}
WFN(f_dup2, "_dup2", 0) {
    int h = fd_host((int)a[0]);
    if (h < 0) return (u32)-1;
    int target = fd_host((int)a[1]);
    if (target >= 0) dup2(h, target);
    else rt_fatal("_dup2 to a closed descriptor %u", a[1]);
    return 0;
}
WFN(f_isatty, "_isatty", 0) { return isatty(fd_host((int)a[0])) ? 0x40 : 0; }
WFN(f_osf, "_get_osfhandle", 0) {
    int h = fd_host((int)a[0]);
    return h < 0 ? (u32)-1 : handle_for_host(h, false);
}
static void fill_stat(u32 b, const struct stat& st) {
    memset(S(b), 0, 36);
    u16 mode = S_ISDIR(st.st_mode) ? 0x4000 : 0x8000;
    u16 perm = 0x100 | ((st.st_mode & S_IWUSR) ? 0x80 : 0);
    if (S_ISDIR(st.st_mode)) perm |= 0x40;
    mode |= perm | perm >> 3 | perm >> 6;
    W2(b + 6) = mode;
    W2(b + 8) = 1;
    W4(b + 20) = (u32)st.st_size;
    W4(b + 24) = (u32)st.st_atime, W4(b + 28) = (u32)st.st_mtime, W4(b + 32) = (u32)st.st_ctime;
}
WFN(f_stat, "_stat", 0) {
    struct stat st;
    if (stat(host_path(S(a[0])).c_str(), &st)) { set_errno(2); return (u32)-1; }
    fill_stat(a[1], st);
    return 0;
}
WFN(f_fstat, "_fstat", 0) {
    struct stat st;
    if (fstat(fd_host((int)a[0]), &st)) { set_errno(9); return (u32)-1; }
    fill_stat(a[1], st);
    return 0;
}
WFN(f_access, "_access", 0) {
    int m = (a[1] & 2 ? W_OK : 0) | (a[1] & 4 ? R_OK : 0);
    if (access(host_path(S(a[0])).c_str(), m ? m : F_OK)) { set_errno(2); return (u32)-1; }
    return 0;
}
WFN(f_futime, "_futime", 0) {
    struct timeval tv[2];
    if (a[1]) { tv[0] = {(time_t)W4(a[1]), 0}; tv[1] = {(time_t)W4(a[1] + 4), 0}; }
    return futimes(fd_host((int)a[0]), a[1] ? tv : nullptr) ? (u32)-1 : 0;
}
WFN(f_unlink, "_unlink", 0) { if (unlink(host_path(S(a[0])).c_str())) { set_errno(2); return (u32)-1; } return 0; }
WFN(f_remove, "remove", 0) { if (unlink(host_path(S(a[0])).c_str())) { set_errno(2); return (u32)-1; } return 0; }
WFN(f_rename, "rename", 0) { return rename(host_path(S(a[0])).c_str(), host_path(S(a[1])).c_str()) ? (u32)-1 : 0; }

// ---- stdio ----
static u32 fget(u32 f, int o) { return W4(f + o); }
static void fset(u32 f, int o, u32 v) { W4(f + o) = v; }
static u32 filbuf(u32 f) {
    u32 flag = fget(f, F_FLAG);
    if (!(flag & (IOREAD | IOWRT | IORW)) || (flag & IOSTRG)) return (u32)-1;
    if (flag & IOWRT) { fset(f, F_FLAG, flag | IOERR); return (u32)-1; }
    flag |= IOREAD;
    if (!fget(f, F_BASE)) {
        if (flag & IONBF) { fset(f, F_BASE, f + F_CHARBUF); fset(f, F_BUFSIZ, 1); }
        else { fset(f, F_BASE, rt_malloc(4096)); fset(f, F_BUFSIZ, 4096); flag |= IOMYBUF; }
    }
    fset(f, F_FLAG, flag);
    int n = fd_read((int)fget(f, F_FILE), (u8*)S(fget(f, F_BASE)), fget(f, F_BUFSIZ));
    if (n <= 0) {
        fset(f, F_FLAG, flag | (n ? IOERR : IOEOF));
        fset(f, F_CNT, 0);
        return (u32)-1;
    }
    fset(f, F_CNT, (u32)(n - 1));
    fset(f, F_PTR, fget(f, F_BASE) + 1);
    return W1(fget(f, F_BASE));
}
static u32 flsbuf(u32 c, u32 f) {
    u32 flag = fget(f, F_FLAG);
    if (!(flag & (IOWRT | IORW)) || (flag & IOSTRG)) { fset(f, F_FLAG, flag | IOERR); return (u32)-1; }
    if (flag & IOREAD) {
        fset(f, F_CNT, 0);
        if (!(flag & IOEOF)) { fset(f, F_FLAG, flag | IOERR); return (u32)-1; }
        fset(f, F_PTR, fget(f, F_BASE));
        flag &= ~IOREAD;
    }
    flag = (flag | IOWRT) & ~IOEOF;
    int fd = (int)fget(f, F_FILE);
    if (!(flag & (IOMYBUF | IONBF | IOYOURBUF)) && !fget(f, F_BASE)) {
        fset(f, F_BASE, rt_malloc(4096));
        fset(f, F_PTR, fget(f, F_BASE));
        fset(f, F_BUFSIZ, 4096);
        flag |= IOMYBUF;
    }
    fset(f, F_FLAG, flag);
    int want, wrote;
    if (flag & (IOMYBUF | IOYOURBUF)) {
        want = (int)(fget(f, F_PTR) - fget(f, F_BASE));
        fset(f, F_PTR, fget(f, F_BASE) + 1);
        fset(f, F_CNT, fget(f, F_BUFSIZ) - 1);
        wrote = want > 0 ? fd_write(fd, (u8*)S(fget(f, F_BASE)), (u32)want) : 0;
        W1(fget(f, F_BASE)) = (u8)c;
    } else {
        u8 ch = (u8)c;
        want = 1;
        wrote = fd_write(fd, &ch, 1);
    }
    if (wrote != want) { fset(f, F_FLAG, fget(f, F_FLAG) | IOERR); return (u32)-1; }
    return c & 0xff;
}
static int ms_fflush(u32 f) {
    u32 flag = fget(f, F_FLAG);
    int r = 0;
    if ((flag & (IOREAD | IOWRT)) == IOWRT && (flag & (IOMYBUF | IOYOURBUF))) {
        int n = (int)(fget(f, F_PTR) - fget(f, F_BASE));
        if (n > 0 && fd_write((int)fget(f, F_FILE), (u8*)S(fget(f, F_BASE)), (u32)n) != n) { fset(f, F_FLAG, flag | IOERR); r = -1; }
        else if (flag & IORW) fset(f, F_FLAG, flag & ~IOWRT);
    }
    fset(f, F_PTR, fget(f, F_BASE));
    fset(f, F_CNT, 0);
    return r;
}
void stdio_flush_all() {
    if (!g_iob) return;
    for (int i = 0; i < NSTREAM; i++) {
        u32 f = g_iob + i * FILE_SIZE;
        if (fget(f, F_FLAG) & (IOREAD | IOWRT | IORW)) ms_fflush(f);
    }
}
static inline u32 ms_getc(u32 f) {
    s32 cnt = (s32)fget(f, F_CNT) - 1;
    fset(f, F_CNT, (u32)cnt);
    if (cnt >= 0) { u32 p = fget(f, F_PTR); fset(f, F_PTR, p + 1); return W1(p); }
    return filbuf(f);
}
static inline u32 ms_putc(u32 c, u32 f) {
    s32 cnt = (s32)fget(f, F_CNT) - 1;
    fset(f, F_CNT, (u32)cnt);
    if (cnt >= 0) { u32 p = fget(f, F_PTR); fset(f, F_PTR, p + 1); W1(p) = (u8)c; return c & 0xff; }
    return flsbuf(c, f);
}
int msvc_open_flags(const char* m, int& rw, bool& text) {
    int fl;
    switch (*m) {
        case 'r': fl = O_RDONLY; rw = IOREAD; break;
        case 'w': fl = O_WRONLY | O_CREAT | O_TRUNC; rw = IOWRT; break;
        case 'a': fl = O_WRONLY | O_CREAT | O_APPEND; rw = IOWRT; break;
        default: return -1;
    }
    text = W4(d_fmode) != 0x8000;
    for (const char* p = m + 1; *p; p++) {
        if (*p == '+') { fl = (fl & ~(O_RDONLY | O_WRONLY)) | O_RDWR; rw = IORW; }
        else if (*p == 'b') text = false;
        else if (*p == 't') text = true;
    }
    return fl;
}
static u32 ms_fopen(const char* name, const char* mode, u32 into) {
    if (getenv("NATIVECC_TRACE")) fprintf(stderr, "[fopen] %s mode %s -> host %s\n", name, mode, host_path(name).c_str());
    int rw;
    bool text;
    int fl = msvc_open_flags(mode, rw, text);
    if (fl < 0) { set_errno(22); return 0; }
    u32 f = into;
    if (!f)
        for (int i = 3; i < NSTREAM && !f; i++)
            if (!(fget(g_iob + i * FILE_SIZE, F_FLAG) & (IOREAD | IOWRT | IORW))) f = g_iob + i * FILE_SIZE;
    if (!f) { set_errno(24); return 0; }
    int h = open(host_path(name).c_str(), fl, 0644);
    if (h < 0) { set_errno(ms_errno(errno)); return 0; }
    memset(S(f), 0, FILE_SIZE);
    fset(f, F_FLAG, (u32)rw);
    fset(f, F_FILE, (u32)fd_new(h, text, fl & O_APPEND));
    return f;
}
static int ms_fclose(u32 f) {
    u32 flag = fget(f, F_FLAG);
    if (!(flag & (IOREAD | IOWRT | IORW))) return -1;
    int r = ms_fflush(f);
    if (flag & IOMYBUF) rt_free(fget(f, F_BASE));
    fd_close((int)fget(f, F_FILE));
    memset(S(f), 0, FILE_SIZE);
    return r;
}
// The compiler's intermediate files (C1 and C1XX name them a letter, digits and db, ex, gl, in or sy, as a86825ex) that
// this process made: CL removes them on Windows when it catches a compiler's fatal error; here crt_remove_temps does
// (modules.cpp), as the error ends the process.
static std::vector<std::string> g_temps;
static void note_temp(const char* name) {
    const char* b = name;
    for (const char* p = name; *p; p++) if (*p == '\\' || *p == '/' || *p == ':') b = p + 1;
    size_t n = strlen(b);
    if (n < 4 || !isalpha((u8)b[0])) return;
    for (size_t i = 1; i < n - 2; i++) if (!isdigit((u8)b[i])) return;
    static const char* kinds[] = {"db", "ex", "gl", "in", "sy"};
    for (const char* k : kinds)
        if (!strcmp(b + n - 2, k) && access(host_path(name).c_str(), F_OK) != 0) { g_temps.push_back(host_path(name)); return; }
}
void crt_remove_temps() { for (const std::string& t : g_temps) unlink(t.c_str()); }
WFN(f_fopen, "fopen", 0) { note_temp(S(a[0])); return ms_fopen(S(a[0]), S(a[1]), 0); }
WFN(f_fsopen, "_fsopen", 0) { return ms_fopen(S(a[0]), S(a[1]), 0); }
WFN(f_freopen, "freopen", 0) {
    u32 f = a[2];
    if (fget(f, F_FLAG) & (IOREAD | IOWRT | IORW)) {
        int fd = (int)fget(f, F_FILE);
        ms_fflush(f);
        if (fget(f, F_FLAG) & IOMYBUF) rt_free(fget(f, F_BASE));
        if (fd <= 2) {
            // reopening stdin/stdout/stderr keeps the descriptor number, as Windows does
            int rw;
            bool text;
            int fl = msvc_open_flags(S(a[1]), rw, text);
            int h = open(host_path(S(a[0])).c_str(), fl, 0644);
            if (h < 0) { set_errno(ms_errno(errno)); return 0; }
            dup2(h, fd), close(h);
            memset(S(f), 0, FILE_SIZE);
            fset(f, F_FLAG, (u32)rw), fset(f, F_FILE, (u32)fd);
            return f;
        }
        fd_close(fd);
        memset(S(f), 0, FILE_SIZE);
    }
    return ms_fopen(S(a[0]), S(a[1]), f);
}
WFN(f_fclose, "fclose", 0) { return (u32)ms_fclose(a[0]); }
WFN(f_fcloseall, "_fcloseall", 0) {
    int n = 0;
    for (int i = 3; i < NSTREAM; i++)
        if (fget(g_iob + i * FILE_SIZE, F_FLAG) & (IOREAD | IOWRT | IORW)) { ms_fclose(g_iob + i * FILE_SIZE); n++; }
    return (u32)n;
}
WFN(f_flushall, "_flushall", 0) { stdio_flush_all(); return 0; }
WFN(f_fflush, "fflush", 0) {
    // fflush(NULL) flushes the streams being written, as Microsoft's (flsall(FLUSHNULL)): a stream being read keeps its
    // buffer (LINK prints a warning while it reads a .def file)
    if (a[0]) return (u32)ms_fflush(a[0]);
    for (int i = 0; g_iob && i < NSTREAM; i++)
        if (fget(g_iob + i * FILE_SIZE, F_FLAG) & IOWRT) ms_fflush(g_iob + i * FILE_SIZE);
    return 0;
}
WFN(f_filbuf, "_filbuf", 0) { return filbuf(a[0]); }
WFN(f_flsbuf, "_flsbuf", 0) { return flsbuf(a[0], a[1]); }
WFN(f_fputc, "fputc", 0) { return ms_putc(a[0], a[1]); }
WFN(f_putchar, "putchar", 0) { return ms_putc(a[0], g_iob + FILE_SIZE); }
WFN(f_getchar, "getchar", 0) { return ms_getc(g_iob); }
WFN(f_fgets, "fgets", 0) {
    u32 buf = a[0], f = a[2];
    int n = (int)a[1];
    if (n <= 0) return 0;
    int i = 0;
    while (i < n - 1) {
        u32 c = ms_getc(f);
        if (c == (u32)-1) { if (i == 0) return 0; break; }
        W1(buf + i++) = (u8)c;
        if (c == '\n') break;
    }
    W1(buf + i) = 0;
    return buf;
}
WFN(f_fread, "fread", 0) {
    u32 total = a[1] * a[2], f = a[3], got = 0;
    if (!total) return 0;
    while (got < total) {
        s32 cnt = (s32)fget(f, F_CNT);
        if (cnt > 0) {
            u32 k = (u32)cnt < total - got ? (u32)cnt : total - got;
            memcpy(S(a[0] + got), S(fget(f, F_PTR)), k);
            fset(f, F_PTR, fget(f, F_PTR) + k);
            fset(f, F_CNT, (u32)(cnt - (s32)k));
            got += k;
            continue;
        }
        u32 c = filbuf(f);
        if (c == (u32)-1) break;
        W1(a[0] + got++) = (u8)c;
    }
    return got / a[1];
}
WFN(f_fwrite, "fwrite", 0) {
    u32 total = a[1] * a[2], f = a[3], done = 0;
    if (!total) return 0;
    while (done < total) {
        s32 cnt = (s32)fget(f, F_CNT);
        if (cnt > 0 && (fget(f, F_FLAG) & IOWRT)) {
            u32 k = (u32)cnt < total - done ? (u32)cnt : total - done;
            memcpy(S(fget(f, F_PTR)), S(a[0] + done), k);
            fset(f, F_PTR, fget(f, F_PTR) + k);
            fset(f, F_CNT, (u32)(cnt - (s32)k));
            done += k;
            continue;
        }
        if (flsbuf(W1(a[0] + done), f) == (u32)-1) break;
        done++;
    }
    return done / a[1];
}
static int ms_fseek(u32 f, s32 off, int whence) {
    u32 flag = fget(f, F_FLAG);
    if (!(flag & (IOREAD | IOWRT | IORW))) return -1;
    fset(f, F_FLAG, flag & ~IOEOF);
    if (whence == SEEK_CUR && (flag & IOREAD)) off -= (s32)fget(f, F_CNT);
    ms_fflush(f);
    if (flag & IORW) fset(f, F_FLAG, fget(f, F_FLAG) & ~(IOWRT | IOREAD));
    return lseek(fd_host((int)fget(f, F_FILE)), off, whence) < 0 ? -1 : 0;
}
WFN(f_fseek, "fseek", 0) { return (u32)ms_fseek(a[0], (s32)a[1], (int)a[2]); }
WFN(f_rewind, "rewind", 0) { ms_fseek(a[0], 0, SEEK_SET); fset(a[0], F_FLAG, fget(a[0], F_FLAG) & ~IOERR); return 0; }
WFN(f_ftell, "ftell", 0) {
    u32 f = a[0], flag = fget(f, F_FLAG);
    off_t pos = lseek(fd_host((int)fget(f, F_FILE)), 0, SEEK_CUR);
    if (pos < 0) return (u32)-1;
    if (flag & IOREAD) pos -= (s32)fget(f, F_CNT);
    else if ((flag & IOWRT) && (flag & (IOMYBUF | IOYOURBUF))) {
        u32 n = fget(f, F_PTR) - fget(f, F_BASE);
        pos += n;
        if (fd_text((int)fget(f, F_FILE)))
            for (u32 i = 0; i < n; i++) if (W1(fget(f, F_BASE) + i) == '\n') pos++;
    }
    return (u32)pos;
}
WFN(f_setvbuf, "setvbuf", 0) {
    u32 f = a[0], buf = a[1], mode = a[2], size = a[3];
    ms_fflush(f);
    u32 flag = fget(f, F_FLAG);
    if (flag & IOMYBUF) rt_free(fget(f, F_BASE));
    flag &= ~(IOMYBUF | IOYOURBUF | IONBF);
    if (mode & IONBF) { flag |= IONBF; buf = f + F_CHARBUF; size = 1; }
    else if (!buf) { buf = rt_malloc(size); flag |= IOMYBUF; }
    else flag |= IOYOURBUF;
    fset(f, F_FLAG, flag), fset(f, F_BASE, buf), fset(f, F_PTR, buf), fset(f, F_BUFSIZ, size), fset(f, F_CNT, 0);
    return 0;
}
WFN(f_setbuf, "setbuf", 0) {
    u32 f = a[0], buf = a[1];
    ms_fflush(f);
    u32 flag = fget(f, F_FLAG);
    if (flag & IOMYBUF) rt_free(fget(f, F_BASE));
    flag &= ~(IOMYBUF | IOYOURBUF | IONBF);
    if (buf) { flag |= IOYOURBUF; fset(f, F_BUFSIZ, 512); }
    else { flag |= IONBF; buf = f + F_CHARBUF; fset(f, F_BUFSIZ, 1); }
    fset(f, F_FLAG, flag), fset(f, F_BASE, buf), fset(f, F_PTR, buf), fset(f, F_CNT, 0);
    return 0;
}
WFN(f_fileno, "_fileno", 0) { return fget(a[0], F_FILE); }

// ---- Formatting ----
// printf with Microsoft's conventions: %e uses three exponent digits, %p is 8 upper-case
// hex digits, long double is a double.
std::string fmt_ms(const char* f, const u32* args) {
    std::string out;
    int ai = 0;
    while (*f) {
        if (*f != '%') { out += *f++; continue; }
        const char* start = f++;
        if (*f == '%') { out += '%'; f++; continue; }
        std::string spec = "%";
        while (*f && strchr("-+ #0", *f)) spec += *f++;
        if (*f == '*') { spec += std::to_string((s32)args[ai++]); f++; }
        else while (isdigit((u8)*f)) spec += *f++;
        if (*f == '.') {
            spec += *f++;
            if (*f == '*') { spec += std::to_string((s32)args[ai++]); f++; }
            else while (isdigit((u8)*f)) spec += *f++;
        }
        char size = 0;
        if (*f == 'h' || *f == 'l' || *f == 'L' || *f == 'F' || *f == 'N') size = *f++;
        else if (f[0] == 'I' && f[1] == '6' && f[2] == '4') { size = 'q'; f += 3; }   // Microsoft's 64-bit size (DUMPBIN)
        else if (f[0] == 'I' && f[1] == '3' && f[2] == '2') f += 3;
        else if (f[0] == 'I') f++;                                                       // the size of a pointer: 32 bits
        if (!*f) break;                                  // a '%' that ends the format writes nothing (DUMPBIN's has one)
        char conv = *f++;
        char buf[1024];
        switch (conv) {
            case 'd': case 'i':
                if (size == 'q') { snprintf(buf, sizeof buf, (spec + "lld").c_str(), (long long)((u64)args[ai] | (u64)args[ai + 1] << 32)); ai += 2; break; }
                snprintf(buf, sizeof buf, (spec + "d").c_str(), size == 'h' ? (int)(short)args[ai] : (int)(s32)args[ai]);
                ai++;
                break;
            case 'u': case 'o': case 'x': case 'X':
                if (size == 'q') {
                    snprintf(buf, sizeof buf, (spec + "ll" + conv).c_str(), (unsigned long long)((u64)args[ai] | (u64)args[ai + 1] << 32));
                    ai += 2;
                    break;
                }
                snprintf(buf, sizeof buf, (spec + conv).c_str(), size == 'h' ? (unsigned)(u16)args[ai] : (unsigned)args[ai]);
                ai++;
                break;
            case 'c': snprintf(buf, sizeof buf, (spec + "c").c_str(), (int)(u8)args[ai++]); break;
            case 's': {
                u32 p = args[ai++];
                snprintf(buf, sizeof buf, (spec + "s").c_str(), p ? S(p) : "(null)");
                break;
            }
            case 'p': snprintf(buf, sizeof buf, "%08X", args[ai++]); break;
            case 'n': W4(args[ai++]) = (u32)out.size(); buf[0] = 0; break;
            case 'e': case 'E': case 'f': case 'g': case 'G': {
                double d;
                memcpy(&d, args + ai, 8);
                ai += 2;
                snprintf(buf, sizeof buf, (spec + conv).c_str(), d);
                // three exponent digits
                std::string s = buf;
                size_t e = s.find_last_of("eE");
                if (e != std::string::npos && e + 1 < s.size() && (s[e + 1] == '+' || s[e + 1] == '-')) {
                    size_t digits = s.size() - (e + 2);
                    if (digits == 2) s.insert(e + 2, "0");
                }
                snprintf(buf, sizeof buf, "%s", s.c_str());
                break;
            }
            default: snprintf(buf, sizeof buf, "%.*s", (int)(f - start), start); break;
        }
        out += buf;
    }
    return out;
}
static void put_stream(u32 f, const std::string& s) { for (char c : s) ms_putc((u8)c, f); }
WFN(f_printf, "printf", 0) { std::string s = fmt_ms(S(a[0]), a + 1); put_stream(g_iob + FILE_SIZE, s); return (u32)s.size(); }
WFN(f_sprintf, "sprintf", 0) { std::string s = fmt_ms(S(a[1]), a + 2); memcpy(S(a[0]), s.c_str(), s.size() + 1); return (u32)s.size(); }
WFN(f_snprintf, "_snprintf", 0) {
    std::string s = fmt_ms(S(a[2]), a + 3);
    if (s.size() <= a[1]) { memcpy(S(a[0]), s.c_str(), s.size() + (s.size() < a[1])); return (u32)s.size(); }
    memcpy(S(a[0]), s.c_str(), a[1]);
    return (u32)-1;
}

// ---- iostream (error messages through cerr) ----
WFN(f_ostream_str, "??6ostream@@QAEAAV0@PBD@Z", 1) {  // ostream::operator<<(const char*), this in ECX
    fflush(stdout);
    fputs(S(a[0]), stderr);
    u8* r = g_cpu->r;
    return R4(REG_ECX);
}
WFN(f_endl, "?endl@@YAAAVostream@@AAV1@@Z", 0) { fputc('\n', stderr); fflush(stderr); return a[0]; }

// ---- Sorting and random numbers (the same results as Microsoft's) ----
static void swap_bytes(u32 x, u32 y, u32 w) {
    if (x == y) return;
    for (u32 i = 0; i < w; i++) { u8 t = W1(x + i); W1(x + i) = W1(y + i); W1(y + i) = t; }
}
// Where equal items end up depends on the method, and LINK's import tables depend on that. So this does the same
// comparisons and swaps as Microsoft's qsort (its results were compared with LIBC.LIB's QSORT.OBJ).
struct Sorter {
    u32 base, width, comp, ties = 0;
    u32 at(s64 i) const { return base + (u32)i * width; }
    s32 order(s64 x, s64 y) {
        s32 v = (s32)rt_call(comp, at(x), at(y));
        ties += !v && x != y;
        return v;
    }
    void swap(s64 x, s64 y) { swap_bytes(at(x), at(y), width); }
    // Puts the largest item (the first of equal ones) last, then does the same with the items before it
    void few(s64 first, s64 last) {
        for (; last > first; last--) {
            s64 largest = first;
            for (s64 i = first + 1; i <= last; i++)
                if (order(i, largest) > 0) largest = i;
            swap(largest, last);
        }
    }
    void sort(s64 first, s64 last) {
        while (last - first >= 8) {
            swap(first + (last - first + 1) / 2, first);  // the middle item divides the others
            s64 up = first, down = last + 1;
            while (true) {
                for (up++; up <= last && order(up, first) <= 0; up++) {}
                for (down--; down > first && order(down, first) >= 0; down--) {}
                if (up > down) break;
                swap(up, down);
            }
            swap(first, down);
            // the smaller part first
            if (down - first > last - up) {
                sort(up, last);
                last = down - 1;
            } else {
                sort(first, down - 1);
                first = up;
            }
        }
        few(first, last);
    }
    // The qsort of later Windows' MSVCRT.DLL (the C runtime of Visual C++ 7.1 and after): the first, middle and last item are
    // put in order, the middle one divides the others from where it is. NATIVECC_LATER_QSORT=1 chooses it, for a program that was
    // linked on such a Windows (LINK.EXE takes qsort from the system's MSVCRT.DLL).
    void later(s64 first, s64 last) {
        while (last - first >= 8) {
            s64 mid = first + (last - first + 1) / 2;
            if (order(first, mid) > 0) swap(first, mid);
            if (order(first, last) > 0) swap(first, last);
            if (order(mid, last) > 0) swap(mid, last);
            s64 up = first, down = last;
            while (true) {
                if (mid > up) do up++; while (up < mid && order(up, mid) <= 0);
                if (mid <= up) do up++; while (up <= last && order(up, mid) <= 0);
                do down--; while (down > mid && order(down, mid) > 0);
                if (down < up) break;
                swap(up, down);
                if (mid == down) mid = up;
            }
            down++;
            if (mid < down) do down--; while (down > mid && order(down, mid) == 0);
            if (mid >= down) do down--; while (down > first && order(down, mid) == 0);
            if (down - first >= last - up) {
                if (up < last) later(up, last);
                last = down;
            } else {
                if (first < down) later(first, down);
                first = up;
            }
        }
        few(first, last);
    }
};
WFN(f_qsort, "qsort", 0) {
    if (a[1] < 2 || !a[2]) return 0;
    Sorter s{a[0], a[2], a[3]};
    u32 from = a[-1];
    static const bool later = getenv("NATIVECC_LATER_QSORT") != nullptr;
    if (later) s.later(0, (s64)a[1] - 1);
    else s.sort(0, (s64)a[1] - 1);
    if (s.ties && getenv("NATIVECC_QSORT"))  // lists the sorts whose result depends on the method
        fprintf(stderr, "[qsort] from %08x: %u items of %u bytes, comparator %08x, %u equal pairs seen\n", from, a[1], a[2], a[3], s.ties);
    return 0;
}
static u32 g_rand = 1;
WFN(f_srand, "srand", 0) { g_rand = a[0]; return 0; }
WFN(f_rand, "rand", 0) { g_rand = g_rand * 214013u + 2531011u; return (g_rand >> 16) & 0x7fff; }

// ---- Time ----
#ifndef NATIVECC_LINK
// PONG_CLOCK (one number, decimal or 0x...): the time CL gives every call, for comparing objects made at different times
WFN(f_time, "time", 0) {
    const char* c = getenv("PONG_CLOCK");
    u32 t = c && *c ? (u32)strtoul(c, nullptr, 0) : (u32)::time(nullptr);
    if (a[0]) W4(a[0]) = t;
    return t;
}
#else /* NATIVECC_LINK */
static u32 now_seconds() { return (u32)::time(nullptr); }
// time() for LINK, MSPDB60 and CVTRES: with PONG_CLOCK (numbers,
// decimal or 0x..., separated by commas) the n-th call gives the n-th number, then the last one again; without it, the
// computer's clock. PONG_CLOCK_LOG (a Windows path) gets one line per call, "call 0xvalue pPROCESS", and with it the calls
// are counted across every process that writes to it (LINK's export-file child and CVTRES are processes of their own).
static unsigned long clock_number(const char** text) {
    const char* p = *text;
    unsigned long v = 0;
    while (*p == ' ') p++;
    if (p[0] == '0' && (p[1] == 'x' || p[1] == 'X'))
        for (p += 2; isxdigit((u8)*p); p++) v = v * 16 + (isdigit((u8)*p) ? *p - '0' : (*p | 0x20) - 'a' + 10);
    else
        for (; isdigit((u8)*p); p++) v = v * 10 + (*p - '0');
    *text = p;
    return v;
}
static u32 clock_time() {
    static long calls;                       // in this process, without PONG_CLOCK_LOG
    int i = env_find("PONG_CLOCK", 10), j = env_find("PONG_CLOCK_LOG", 14);
    int log = -1;
    long call;
    if (j >= 0 && S(g_env[j])[15]) {
        log = open(host_path(S(g_env[j]) + 15).c_str(), O_RDWR | O_CREAT, 0644);
        if (log >= 0) flock(log, LOCK_EX);    // other processes wait, as for clock.c's file opened without sharing
    }
    if (log >= 0) {
        call = 0;
        char b[4096];
        ssize_t n;
        while ((n = read(log, b, sizeof b)) > 0) call += std::count(b, b + n, '\n');
    } else
        call = calls++;
    unsigned long value;
    if (i < 0 || !S(g_env[i])[11]) value = (unsigned long)::time(nullptr);
    else {
        const char* p = S(g_env[i]) + 11;
        value = clock_number(&p);
        for (long k = 0; k < call; k++) {
            while (*p == ' ') p++;
            if (*p != ',') break;
            p++;
            value = clock_number(&p);
        }
    }
    if (log >= 0) {
        char line[48];
        int n = snprintf(line, sizeof line, "%ld 0x%08lx p%08x\r\n", call, value & 0xffffffffu, (u32)getpid());
        lseek(log, 0, SEEK_END);
        if (write(log, line, n) != n) rt_fatal("PONG_CLOCK_LOG could not be written");
        close(log);
    }
    return (u32)value;
}
WFN(f_time, "time", 0) { u32 t = clock_time(); if (a[0]) W4(a[0]) = t; return t; }
#endif /* NATIVECC_LINK */
WFN(f_ctime, "ctime", 0) {
    static u32 buf;
    if (!buf) buf = rt_calloc(32);
    time_t t = (time_t)(s32)W4(a[0]);
    if (t < 0) return 0;   // as Microsoft's: no date before 1970 (LINK's map then says "invalid")
    struct tm tm;
    localtime_r(&t, &tm);
    static const char* d[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
    static const char* m[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    snprintf(S(buf), 32, "%s %s %02d %02d:%02d:%02d %d\n", d[tm.tm_wday], m[tm.tm_mon], tm.tm_mday, tm.tm_hour, tm.tm_min, tm.tm_sec,
             tm.tm_year + 1900);
    return buf;
}
WFN(f_ftime, "_ftime", 0) {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
#ifndef NATIVECC_LINK
    W4(a[0]) = (u32)tv.tv_sec;
#else /* NATIVECC_LINK */
    W4(a[0]) = now_seconds();
#endif /* NATIVECC_LINK */
    W2(a[0] + 4) = (u16)(tv.tv_usec / 1000);
    W2(a[0] + 6) = 0, W2(a[0] + 8) = 0;
    return 0;
}

// ---- Floating point ----
static u32 g_cw = 0x0009001f;  // _CW_DEFAULT: round to nearest, 53-bit precision, all exceptions masked
static void apply_cw() {
    u8* r = g_cpu->r;
    u16 hw = 0x3f;  // exceptions masked
    u32 rc = g_cw & 0x300;
    hw |= rc == 0x100 ? 0x400 : rc == 0x200 ? 0x800 : rc == 0x300 ? 0xc00 : 0;
    u32 pc = g_cw & 0x30000;
    hw |= pc == 0x20000 ? 0 : pc == 0x10000 ? 0x200 : 0x300;
    if (pc != 0x10000) rt_log("[nativecc] precision control set to %s (kept at double)", pc ? "24 bits" : "64 bits");
    R2(REG_FPUCW) = hw;
}
WFN(f_controlfp, "_controlfp", 0) {
    if (a[1]) { g_cw = (g_cw & ~a[1]) | (a[0] & a[1]); apply_cw(); }
    return g_cw;
}
WFN(f_control87, "_control87", 0) {
    if (a[1]) { g_cw = (g_cw & ~a[1]) | (a[0] & a[1]); apply_cw(); }
    return g_cw;
}
WFN(f_ceil, "ceil", 0) { fpu_push(::ceil(argd(a, 0))); return 0; }
WFN(f_floor, "floor", 0) { fpu_push(::floor(argd(a, 0))); return 0; }
WFN(f_ftol, "_ftol", 0) {
    s64 v = ftrunc_(fpu_pop(), 8);
    u8* r = g_cpu->r;
    R4(REG_EDX) = (u32)((u64)v >> 32);
    return (u32)v;
}
WFN(f_adj_fdiv, "_adj_fdiv_r", 0) { rt_fatal("_adj_fdiv_r called (Pentium FDIV workaround is switched off)"); }

// _atoldbl: decimal string -> 80-bit extended, correctly rounded (round half to even).
struct Big {
    std::vector<u32> w;  // little-endian 32-bit words
    void norm() { while (!w.empty() && !w.back()) w.pop_back(); }
    void mul_small(u32 m, u32 add = 0) {
        u64 c = add;
        for (u32& x : w) { u64 v = (u64)x * m + c; x = (u32)v; c = v >> 32; }
        if (c) w.push_back((u32)c);
        norm();
    }
    void shl(int n) {
        int words = n / 32, bits = n % 32;
        if (bits) {
            u32 c = 0;
            for (u32& x : w) { u32 nx = x >> (32 - bits); x = x << bits | c; c = nx; }
            if (c) w.push_back(c);
        }
        w.insert(w.begin(), words, 0);
        norm();
    }
    int bits() const { if (w.empty()) return 0; return 32 * (int)(w.size() - 1) + (32 - __builtin_clz(w.back())); }
    bool bit(int i) const { return i >= 0 && i / 32 < (int)w.size() && (w[i / 32] >> (i % 32) & 1); }
    bool any_below(int i) const {
        for (int k = 0; k < i && k / 32 < (int)w.size(); k++) if (bit(k)) return true;
        return false;
    }
};
static int cmp_big(const Big& x, const Big& y) {
    if (x.w.size() != y.w.size()) return x.w.size() < y.w.size() ? -1 : 1;
    for (size_t i = x.w.size(); i-- > 0;) if (x.w[i] != y.w[i]) return x.w[i] < y.w[i] ? -1 : 1;
    return 0;
}
static void sub_big(Big& x, const Big& y) {
    s64 b = 0;
    for (size_t i = 0; i < x.w.size(); i++) {
        s64 v = (s64)x.w[i] - (i < y.w.size() ? y.w[i] : 0) - b;
        b = v < 0;
        x.w[i] = (u32)(v + (b << 32));
    }
    x.norm();
}
// q = floor(n / d) (as u64; caller ensures it fits), r = remainder
static u64 div_big(Big n, const Big& d, Big& rem) {
    u64 q = 0;
    int shift = n.bits() - d.bits();
    if (shift < 0) { rem = n; return 0; }
    Big ds = d;
    ds.shl(shift);
    for (int i = shift; i >= 0; i--) {
        if (cmp_big(n, ds) >= 0) {
            if (i >= 64) rt_fatal("_atoldbl: quotient overflow");
            sub_big(n, ds);
            q |= 1ull << i;
        }
        // ds >>= 1
        u32 c = 0;
        for (size_t k = ds.w.size(); k-- > 0;) { u32 nx = ds.w[k] & 1; ds.w[k] = ds.w[k] >> 1 | c << 31; c = nx; }
        ds.norm();
    }
    rem = n;
    return q;
}
static bool dec_to_ext(const char* s, u8 out[10], const char** end) {
    const char* p = s;
    while (isspace((u8)*p)) p++;
    bool neg = false;
    if (*p == '+' || *p == '-') neg = *p++ == '-';
    Big m;
    int exp10 = 0;
    bool digits = false;
    for (; isdigit((u8)*p); p++) { m.mul_small(10, *p - '0'); digits = true; }
    if (*p == '.') for (p++; isdigit((u8)*p); p++) { m.mul_small(10, *p - '0'); exp10--; digits = true; }
    if (digits && (*p == 'e' || *p == 'E' || *p == 'd' || *p == 'D')) {
        const char* q = p + 1;
        bool eneg = false;
        if (*q == '+' || *q == '-') eneg = *q++ == '-';
        if (isdigit((u8)*q)) {
            int e = 0;
            for (; isdigit((u8)*q); q++) if (e < 100000) e = e * 10 + (*q - '0');
            exp10 += eneg ? -e : e;
            p = q;
        }
    }
    if (end) *end = digits ? p : s;
    memset(out, 0, 10);
    if (m.w.empty()) { out[9] = neg ? 0x80 : 0; return true; }
    Big num = m, den;
    den.w = {1};
    if (exp10 > 0) for (int i = 0; i < exp10; i++) num.mul_small(10);
    else for (int i = 0; i < -exp10; i++) den.mul_small(10);
    // q = floor(num * 2^k / den) with 2^63 <= q < 2^64; value = q * 2^-k
    int k = 63 - (num.bits() - den.bits());
    Big rem, d;
    auto quotient = [&](int kk) {
        Big n = num;
        d = den;
        if (kk >= 0) n.shl(kk); else d.shl(-kk);
        return div_big(n, d, rem);
    };
    u64 q = quotient(k);
    if (!(q >> 63)) q = quotient(++k);
    // round half to even: compare 2 * remainder with the divisor
    Big r2 = rem;
    r2.shl(1);
    int c = cmp_big(r2, d);
    if (c > 0 || (c == 0 && (q & 1))) {
        q++;
        if (q == 0) { q = 1ull << 63; k--; }
    }
    int e = 63 - k + 16383;  // value = (q / 2^63) * 2^(63 - k)
    if (e >= 0x7fff) { out[7] = 0x80; out[8] = 0xff; out[9] = (u8)(0x7f | (neg ? 0x80 : 0)); return false; }
    if (e <= 0) { out[9] = neg ? 0x80 : 0; return false; }  // underflow: zero (denormals not produced)
    memcpy(out, &q, 8);
    u16 se = (u16)(e | (neg ? 0x8000 : 0));
    memcpy(out + 8, &se, 2);
    return true;
}
WFN(f_atoldbl, "_atoldbl", 0) {
    u8 v[10];
    bool ok = dec_to_ext(S(a[1]), v, nullptr);
    memcpy(S(a[0]), v, 10);
    if (ok) return 0;
    return (v[9] & 0x7f) == 0x7f ? 3 : 4;  // _OVERFLOW / _UNDERFLOW
}
#ifndef NATIVECC_LINK
// __unDName(out, name, max, alloc, free, flags): C2 asks it for the plain name of each C++ symbol it writes into /Z7
// debug information, with UNDNAME_NAME_ONLY (0x1000): "?f@C@@YAXH@Z" gives "C::f", an operator its "operator==".
// Only that question is answered here, for names without templates or back references; anything else stops the
// program rather than give a name that may differ from Microsoft's.
static const char* und_operator(const char*& p) {
    static const char* one[36] = {nullptr, nullptr, "operator new", "operator delete", "operator=", "operator>>", "operator<<",
        "operator!", "operator==", "operator!=", "operator[]", nullptr, "operator->", "operator*", "operator++", "operator--",
        "operator-", "operator+", "operator&", "operator->*", "operator/", "operator%", "operator<", "operator<=", "operator>",
        "operator>=", "operator,", "operator()", "operator~", "operator^", "operator|", "operator&&", "operator||",
        "operator*=", "operator+=", "operator-="};
    static const char* under[7] = {"operator/=", "operator%=", "operator>>=", "operator<<=", "operator&=", "operator|=", "operator^="};
    char c = *p++;
    if (c >= '0' && c <= '9') return one[c - '0'];
    if (c >= 'A' && c <= 'Z') return one[10 + c - 'A'];
    if (c == '_') {
        char d = *p++;
        if (d >= '0' && d <= '6') return under[d - '0'];
        if (d == 'U') return "operator new[]";
        if (d == 'V') return "operator delete[]";
    }
    return nullptr;
}
WFN(f_undname, "__unDName", 0) {
    const char* name = a[1] ? S(a[1]) : "";
    u32 flags = a[5];
    auto refuse = [&](const char* why) { rt_fatal("__unDName: \"%s\" with flags %x: %s", name, flags, why); return 0u; };
    if (!(flags & 0x1000)) return refuse("only UNDNAME_NAME_ONLY is supported");
    if (!a[0]) return refuse("no output buffer");
    std::string out;
    if (name[0] != '?') out = name;   // not decorated: the name as it is
    else {
        const char* p = name + 1;
        std::string first;
        int special = -1;   // ?0 constructor, ?1 destructor
        if (*p == '?') {
            p++;
            if (*p == '$') return refuse("templates are not supported");
            if (*p == '0' || *p == '1') special = *p++ - '0';
            else if (const char* op = und_operator(p)) first = op;
            else return refuse("this special name is not supported");
        } else {
            while (*p && *p != '@') {
                if (!(isalnum((u8)*p) || *p == '_' || *p == '$')) return refuse("unexpected character in the name");
                first += *p++;
            }
            if (*p != '@' || first.empty()) return refuse("no end to the name");
            if (isdigit((u8)first[0])) return refuse("back references are not supported");
            p++;
        }
        std::vector<std::string> scope;
        while (*p && *p != '@') {
            if (*p == '?' || isdigit((u8)*p)) return refuse("templates, nested names and back references are not supported");
            std::string part;
            while (*p && *p != '@') part += *p++;
            if (*p != '@') return refuse("no end to a scope");
            p++;
            scope.push_back(part);
        }
        if (*p != '@') return refuse("no end to the qualified name");
        if (special >= 0) {
            if (scope.empty()) return refuse("a constructor or destructor outside a class");
            first = (special ? "~" : "") + scope[0];
        }
        for (auto& sc : scope) out = sc + "::" + out;
        out += first;
    }
    if ((s32)a[2] <= 0) return refuse("no room");
    if (out.size() >= a[2]) out.resize(a[2] - 1);
    memcpy(S(a[0]), out.c_str(), out.size() + 1);
    return a[0];
}
#else /* NATIVECC_LINK */
WFN(f_undname, "__unDName", 0) { rt_fatal("__unDName called for \"%s\" (C++ names are not supported)", a[1] ? S(a[1]) : ""); }

// ---- Added for LINK.EXE and CVTRES.EXE ----
WFN(f_spawnv, "_spawnv", 0) { return f_spawnvp(a); }
WFN(f_calloc, "calloc", 0) { u64 n = (u64)a[0] * a[1]; if (n > 0x7fffffff) return 0; return rt_calloc((u32)n); }
WFN(f_putc, "putc", 0) { return ms_putc(a[0], a[1]); }
WFN(f_getc, "getc", 0) { return ms_getc(a[0]); }
WFN(f_fputs, "fputs", 0) { put_stream(a[1], S(a[0])); return 0; }
WFN(f_puts, "puts", 0) { put_stream(g_iob + FILE_SIZE, std::string(S(a[0])) + "\n"); return 0; }
WFN(f_vprintf, "vprintf", 0) { std::string s = fmt_ms(S(a[0]), (const u32*)S(a[1])); put_stream(g_iob + FILE_SIZE, s); return (u32)s.size(); }
WFN(f_itoa, "_itoa", 0) {
    bool neg = (int)a[2] == 10 && (s32)a[0] < 0;
    return to_radix(neg ? (u32)-(s32)a[0] : a[0], neg, a[1], (int)a[2]);
}
WFN(f_tzset, "_tzset", 0) { tzset(); return 0; }
WFN(f_strcspn, "strcspn", 0) { return (u32)strcspn(S(a[0]), S(a[1])); }
WFN(f_strspn, "strspn", 0) { return (u32)strspn(S(a[0]), S(a[1])); }
WFN(f_strupr, "_strupr", 0) { for (char* p = S(a[0]); *p; p++) if (*p >= 'a' && *p <= 'z') *p -= 32; return a[0]; }
WFN(f_strtok, "strtok", 0) {
    static u32 next;
    u32 p = a[0] ? a[0] : next;
    if (!p) return 0;
    p += (u32)strspn(S(p), S(a[1]));
    if (!W1(p)) { next = p; return 0; }
    u32 e = p + (u32)strcspn(S(p), S(a[1]));
    if (W1(e)) { W1(e) = 0; next = e + 1; } else next = e;
    return p;
}
// It looks at the same items as Microsoft's bsearch, because which of the equal ones it finds can matter
WFN(f_bsearch, "bsearch", 0) {
    u32 key = a[0], first = a[1], left = a[2], width = a[3], comp = a[4];
    while (left) {
        u32 below = (left - 1) / 2, middle = first + below * width;
        s32 v = (s32)rt_call(comp, key, middle);
        if (!v) return middle;
        if (v < 0) left = below;
        else first = middle + width, left /= 2;
    }
    return 0;
}
WFN(f_filelength, "_filelength", 0) {
    struct stat st;
    if (fstat(fd_host((int)a[0]), &st)) { set_errno(9); return (u32)-1; }
    return (u32)st.st_size;
}
WFN(f_doserrno, "__doserrno", 0) { static u32 v; if (!v) v = rt_calloc(4); W4(v) = W4(g_errno_addr); return v; }
WFN(f_searchenv, "_searchenv", 0) {
    std::string name = S(a[0]);
    W1(a[2]) = 0;
    if (access(host_path(name.c_str()).c_str(), F_OK) == 0) {
        std::string f = full_win(name);
        memcpy(S(a[2]), f.c_str(), f.size() + 1);
        return 0;
    }
    const char* var = S(a[1]);
    int i = env_find(var, strlen(var));
    if (i < 0) return 0;
    std::string list = S(g_env[i]) + strlen(var) + 1;
    size_t s = 0;
    while (s <= list.size()) {
        size_t e = list.find(';', s);
        if (e == std::string::npos) e = list.size();
        std::string dir = list.substr(s, e - s);
        if (!dir.empty()) {
            if (dir.back() != '\\' && dir.back() != '/' && dir.back() != ':') dir += '\\';
            dir += name;
            if (access(host_path(dir.c_str()).c_str(), F_OK) == 0) { memcpy(S(a[2]), dir.c_str(), dir.size() + 1); return 0; }
        }
        s = e + 1;
    }
    return 0;
}
WFN(f_tempnam, "_tempnam", 0) {
    static u32 n;
    int i = env_find("TMP", 3);
    std::string dir = i >= 0 ? S(g_env[i]) + 4 : a[0] ? S(a[0]) : ".";
    if (dir.back() != '\\' && dir.back() != '/') dir += '\\';
    // NATIVECC_TEMPNAM_PLAIN: names as Microsoft's runtime gives them (prefix, then 2, 3, ...), for a folder
    // only this build uses; otherwise the process id goes in too, so builds that share a folder never collide
    static bool plain = getenv("NATIVECC_TEMPNAM_PLAIN") != nullptr;
    if (plain && !n) n = 1;
    for (;;) {
        std::string name = dir + (a[1] ? S(a[1]) : "") + (plain ? "" : std::to_string(getpid())) + std::to_string(++n);
        if (access(host_path(name.c_str()).c_str(), F_OK) != 0) return arena_str(name);
    }
}
WFN(f_sscanf, "sscanf", 0) {
    // numbers (%d %u %x %i, with h or l) and plain characters; anything else stops with an error
    const char *s = S(a[0]), *f = S(a[1]);
    int ai = 2, n = 0;
    while (*f) {
        if (isspace((u8)*f)) { while (isspace((u8)*f)) f++; while (isspace((u8)*s)) s++; continue; }
        if (*f != '%') { if (*s != *f) return *s || n ? (u32)n : (u32)-1; s++, f++; continue; }
        f++;
        int width = 0;
        while (isdigit((u8)*f)) width = width * 10 + *f++ - '0';
        char size = 0;
        if (*f == 'h' || *f == 'l') size = *f++;
        char conv = *f++;
        if (conv == 'c' && !width) {
            if (!*s) return n ? (u32)n : (u32)-1;
            W1(a[ai++]) = (u8)*s++;
            n++;
            continue;
        }
        if (!conv || !strchr("duoxXi", conv)) rt_fatal("sscanf format \"%s\" is not supported", S(a[1]));
        while (isspace((u8)*s)) s++;
        if (!*s) return n ? (u32)n : (u32)-1;
        std::string tok(s, width ? strnlen(s, width) : strlen(s));
        char* end;
        long long v = strtoll(tok.c_str(), &end, conv == 'i' ? 0 : conv == 'x' || conv == 'X' ? 16 : conv == 'o' ? 8 : 10);
        if (end == tok.c_str()) return (u32)n;
        s += end - tok.c_str();
        if (size == 'h') W2(a[ai]) = (u16)v; else W4(a[ai]) = (u32)v;
        ai++, n++;
    }
    return (u32)n;
}
// iostream locks: one thread, so there is nothing to wait for
WFN(f_mtlock, "_mtlock", 0) { return 0; }
WFN(f_mtunlock, "_mtunlock", 0) { return 0; }
WFN(f_cxxframe, "__CxxFrameHandler", 0) { rt_fatal("a C++ exception handler was called (not supported)"); }
#endif /* NATIVECC_LINK */

// ---- Added for Visual C++ 6.0 (MSVCRT.DLL) ----
// Data imports: Visual C++ 6.0's C1 and C2 read these variables directly instead of
// through the __p_ accessors. _iob and _mbctype are the arrays themselves; _pctype
// and __mb_cur_max are variables (a pointer and an int).
static u32 d6_iob, d6_mbctype;
static WinReg r6_iob("_iob", &d6_iob);
static WinReg r6_pctype("_pctype", &d_pctype_var);
static WinReg r6_mbcur("__mb_cur_max", &d_mb_cur_max);
static WinReg r6_mbctype("_mbctype", &d6_mbctype);
void crt_init_vc6() { d6_iob = g_iob; d6_mbctype = d_mbctype; }

WFN(f6_isalnum, "isalnum", 0) { return ctype_of((s32)a[0]) & 0x107; }
WFN(f6_isalpha, "isalpha", 0) { return ctype_of((s32)a[0]) & 0x103; }
WFN(f6_isdigit, "isdigit", 0) { return ctype_of((s32)a[0]) & 4; }
WFN(f6_ispunct, "ispunct", 0) { return ctype_of((s32)a[0]) & 0x10; }
WFN(f6_isspace, "isspace", 0) { return ctype_of((s32)a[0]) & 8; }
WFN(f6_isxdigit, "isxdigit", 0) { return ctype_of((s32)a[0]) & 0x80; }
WFN(f6_mbstrlen, "_mbstrlen", 0) { return (u32)strlen(S(a[0])); }  // single-byte code page
WFN(f6_strerror, "strerror", 0) {
    static u32 buf;
    if (!buf) buf = rt_calloc(256);
    std::string s = ms_strerror((int)a[0]);
    memcpy(S(buf), s.c_str(), s.size() + 1);
    return buf;
}
WFN(f6_vsnprintf, "_vsnprintf", 0) {
    std::string s = fmt_ms(S(a[2]), (const u32*)(g_arena + a[3]));
    if (s.size() <= a[1]) { memcpy(S(a[0]), s.c_str(), s.size() + (s.size() < a[1])); return (u32)s.size(); }
    memcpy(S(a[0]), s.c_str(), a[1]);
    return (u32)-1;
}
WFN(f6_fprintf, "fprintf", 0) { std::string s = fmt_ms(S(a[1]), a + 2); put_stream(a[0], s); return (u32)s.size(); }
WFN(f6_vfprintf, "vfprintf", 0) {
    std::string s = fmt_ms(S(a[1]), (const u32*)(g_arena + a[2]));
    put_stream(a[0], s);
    return (u32)s.size();
}
static void tm_str(u32 dst, const char* f) {
    time_t t = ::time(nullptr);
    char b[16];
    strftime(b, sizeof b, f, localtime(&t));
    memcpy(S(dst), b, strlen(b) + 1);
}
WFN(f6_strdate, "_strdate", 0) { tm_str(a[0], "%m/%d/%y"); return a[0]; }
WFN(f6_strtime, "_strtime", 0) { tm_str(a[0], "%H:%M:%S"); return a[0]; }
// Wide strings are 16-bit on Windows.
static u32 wlen(u32 p) { u32 n = 0; while (W2(p + 2 * n)) n++; return n; }
WFN(f6_wcslen, "wcslen", 0) { return wlen(a[0]); }
WFN(f6_wcscpy, "wcscpy", 0) { memcpy(S(a[0]), S(a[1]), 2 * (wlen(a[1]) + 1)); return a[0]; }
WFN(f6_wcscat, "wcscat", 0) { memcpy(S(a[0] + 2 * wlen(a[0])), S(a[1]), 2 * (wlen(a[1]) + 1)); return a[0]; }
WFN(f6_wcscmp, "wcscmp", 0) {
    for (u32 i = 0;; i++) {
        u16 x = W2(a[0] + 2 * i), y = W2(a[1] + 2 * i);
        if (x != y) return x < y ? (u32)-1 : 1;
        if (!x) return 0;
    }
}
WFN(f6_wcsncmp, "wcsncmp", 0) {
    for (u32 i = 0; i < a[2]; i++) {
        u16 x = W2(a[0] + 2 * i), y = W2(a[1] + 2 * i);
        if (x != y) return x < y ? (u32)-1 : 1;
        if (!x) return 0;
    }
    return 0;
}
WFN(f6_swprintf, "swprintf", 0) { rt_fatal("swprintf is not supported yet"); }
// C1XX of the service packs calls it too
WFN(f6_isprint, "isprint", 0) {
    // code page 1252 as CrossOver's runtime classes it: all of 0x80-0xFF but these 8 (measured with LINK /DUMP /RAWDATA)
    s32 c = (s32)a[0];
    if (g_locale_1252 && c >= 0x80 && c <= 0xff)
        return c == 0x80 || c == 0x81 || c == 0x8d || c == 0x8f || c == 0x90 || c == 0x98 || c == 0x99 || c == 0x9d ? 0 : 0x10;
    return ctype_of(c) & 0x157;
}
// C1XX of Service Pack 3 and 4: nonzero when the double is neither infinite nor NaN
WFN(f6_finite, "_finite", 0) { return std::isfinite(argd(a, 0)) ? 1 : 0; }
#ifndef NATIVECC_LINK  // LINK's are in jmp.cpp
WFN(f6_setjmp3, "_setjmp3", 0) { rt_fatal("_setjmp3 is not supported yet"); }
WFN(f6_longjmp, "longjmp", 0) { rt_fatal("longjmp is not supported yet"); }
#endif

#ifdef NATIVECC_LINK
// ---- Added for Visual C++ 6.0's LINK, MSPDB60 and CVTRES ----
WFN(f6_memicmp, "_memicmp", 0) {
    for (u32 i = 0; i < a[2]; i++) {
        int c = tolower(W1(a[0] + i)), d = tolower(W1(a[1] + i));
        if (c != d) return (u32)(c - d);
    }
    return 0;
}
// the "C" locale's single-byte code page: no lead bytes, so the _mbs functions are the str ones
WFN(f6_getmbcp, "_getmbcp", 0) { return 0; }
WFN(f6_ismbblead, "_ismbblead", 0) { return 0; }
WFN(f6_mbscmp, "_mbscmp", 0) { int r = strcmp(S(a[0]), S(a[1])); return (u32)(r < 0 ? -1 : r > 0); }
WFN(f6_mbsnbcmp, "_mbsnbcmp", 0) { int r = strncmp(S(a[0]), S(a[1]), a[2]); return (u32)(r < 0 ? -1 : r > 0); }
WFN(f6_mbsicmp, "_mbsicmp", 0) { return (u32)ms_icmp(S(a[0]), S(a[1]), (size_t)-1); }
WFN(f6_mbsnbicmp, "_mbsnbicmp", 0) { return (u32)ms_icmp(S(a[0]), S(a[1]), a[2]); }
WFN(f6_mbsnbcpy, "_mbsnbcpy", 0) { strncpy(S(a[0]), S(a[1]), a[2]); return a[0]; }
WFN(f6_mbspbrk, "_mbspbrk", 0) { return ptr_or0(a[0], strpbrk(S(a[0]), S(a[1]))); }
WFN(f6_mbstok, "_mbstok", 0) {  // its own place to go on from, as in Microsoft's runtime (apart from strtok's)
    static u32 next;
    u32 p = a[0] ? a[0] : next;
    if (!p) return 0;
    p += (u32)strspn(S(p), S(a[1]));
    if (!W1(p)) { next = p; return 0; }
    u32 e = p + (u32)strcspn(S(p), S(a[1]));
    if (W1(e)) { W1(e) = 0; next = e + 1; } else next = e;
    return p;
}
WFN(f6_open_osfhandle, "_open_osfhandle", 0) {
    int h = handle_host(a[0]);
    if (h < 0) { set_errno(9); return (u32)-1; }
    return (u32)fd_new(h, (a[1] & 0x4000) != 0, (a[1] & 8) != 0);
}
WFN(f6_utime, "_utime", 0) {
    std::string p = host_path(S(a[0]));
    if (!a[1]) return utimes(p.c_str(), nullptr) ? (set_errno(ms_errno(errno)), (u32)-1) : 0;
    struct timeval tv[2] = {{(time_t)(s32)W4(a[1]), 0}, {(time_t)(s32)W4(a[1] + 4), 0}};  // access, modification
    return utimes(p.c_str(), tv) ? (set_errno(ms_errno(errno)), (u32)-1) : 0;
}
static u32 d6_osver;
static WinReg r6_osver("_osver", &d6_osver);
WFN(k6_setenv, "SetEnvironmentVariableA", 2) {
    std::string name = S(a[0]);
    int i = env_find(name.c_str(), name.size());
    if (!a[1]) { if (i >= 0) g_env.erase(g_env.begin() + i); }
    else if (i >= 0) g_env[i] = arena_str(name + "=" + S(a[1]));
    else g_env.push_back(arena_str(name + "=" + S(a[1])));
    env_publish();
    return 1;
}
void crt_init_link() {
    d6_osver = rt_calloc(4);
    W4(d6_osver) = 0x23f0;  // the build number, as GetVersion gives it (kernel.cpp)
}
#endif /* NATIVECC_LINK */
