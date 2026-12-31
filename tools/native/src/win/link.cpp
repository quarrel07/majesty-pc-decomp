// KERNEL32 and ADVAPI32 stand-ins that Visual C++ 6.0's LINK, MSPDB60 and CVTRES need besides those in kernel.cpp.
#include "win/win.h"
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <unistd.h>
#include <cerrno>
#include <ctime>

static void set_last(u32 e) { g_last_error = e; }

// ---- Heaps: MSPDB60's own heap; the blocks come from the program's heap ----
WFN(k6_heapcreate, "HeapCreate", 3) { return 0x00a00000; }   // one handle stands for every heap
WFN(k6_heapdestroy, "HeapDestroy", 1) { return 1; }
WFN(k6_heapalloc, "HeapAlloc", 3) { return rt_malloc(a[2] ? a[2] : 1); }   // zeroed, also without HEAP_ZERO_MEMORY
WFN(k6_heapfree, "HeapFree", 3) { rt_free(a[2]); return 1; }

// ---- Registry: no keys (MSPDB60 looks for optional settings) ----
WFN(r6_open, "RegOpenKeyExA", 5) { return 2; }   // ERROR_FILE_NOT_FOUND
WFN(r6_query, "RegQueryValueExA", 6) { return 2; }
WFN(r6_close, "RegCloseKey", 1) { return 0; }

// ---- Threads, errors, memory ----
WFN(k6_curthread, "GetCurrentThread", 0) { return 0xfffffffe; }
WFN(k6_setprio, "SetThreadPriority", 2) { return 1; }
WFN(k6_seterrmode, "SetErrorMode", 1) { return 0; }
WFN(k6_memstatus, "GlobalMemoryStatus", 1) {
    // fixed numbers, the same on every computer: 512 MB of memory, half of it free, 2 GB of address space
    u32 m = a[0];
    W4(m + 0) = 32, W4(m + 4) = 50;
    W4(m + 8) = 512u << 20, W4(m + 12) = 256u << 20;
    W4(m + 16) = 1024u << 20, W4(m + 20) = 768u << 20;
    W4(m + 24) = 0x7ffe0000, W4(m + 28) = 0x7ff00000;
    return 0;
}

// ---- Time ----
static u64 filetime_of(const struct timespec& t) { return ((u64)t.tv_sec + 11644473600ull) * 10000000ull + (u64)t.tv_nsec / 100; }
static void put_systemtime(u32 st, time_t secs, u32 ms) {
    struct tm tm;
    gmtime_r(&secs, &tm);
    W2(st + 0) = (u16)(tm.tm_year + 1900), W2(st + 2) = (u16)(tm.tm_mon + 1), W2(st + 4) = (u16)tm.tm_wday, W2(st + 6) = (u16)tm.tm_mday;
    W2(st + 8) = (u16)tm.tm_hour, W2(st + 10) = (u16)tm.tm_min, W2(st + 12) = (u16)tm.tm_sec, W2(st + 14) = (u16)ms;
}
WFN(k6_systime, "GetSystemTime", 1) {
    struct timeval tv;
    gettimeofday(&tv, nullptr);
    put_systemtime(a[0], tv.tv_sec, (u32)(tv.tv_usec / 1000));
    return 0;
}
WFN(k6_st2ft, "SystemTimeToFileTime", 2) {
    u32 st = a[0];
    struct tm tm = {};
    tm.tm_year = W2(st) - 1900, tm.tm_mon = W2(st + 2) - 1, tm.tm_mday = W2(st + 6);
    tm.tm_hour = W2(st + 8), tm.tm_min = W2(st + 10), tm.tm_sec = W2(st + 12);
    time_t t = timegm(&tm);
    u64 f = ((u64)(s64)t + 11644473600ull) * 10000000ull + (u64)W2(st + 14) * 10000;
    W4(a[1]) = (u32)f, W4(a[1] + 4) = (u32)(f >> 32);
    return 1;
}

// ---- Files ----
WFN(k6_fileinfo, "GetFileInformationByHandle", 2) {
    struct stat st;
    int h = handle_host(a[0]);
    if (h < 0 || fstat(h, &st)) { set_last(6); return 0; }
    u32 o = a[1];
    u64 c = filetime_of(st.st_birthtimespec), ac = filetime_of(st.st_atimespec), w = filetime_of(st.st_mtimespec);
    W4(o + 0) = S_ISDIR(st.st_mode) ? 0x10 : 0x20;  // directory, or archive
    W4(o + 4) = (u32)c, W4(o + 8) = (u32)(c >> 32);
    W4(o + 12) = (u32)ac, W4(o + 16) = (u32)(ac >> 32);
    W4(o + 20) = (u32)w, W4(o + 24) = (u32)(w >> 32);
    W4(o + 28) = (u32)st.st_dev;
    W4(o + 32) = (u32)((u64)st.st_size >> 32), W4(o + 36) = (u32)st.st_size;
    W4(o + 40) = (u32)st.st_nlink;
    W4(o + 44) = (u32)((u64)st.st_ino >> 32), W4(o + 48) = (u32)st.st_ino;
    return 1;
}
// GetFileAttributesExA(name, GetFileExInfoStandard, WIN32_FILE_ATTRIBUTE_DATA*): MSPDB60 looks it up by name
WFN(k6_attrex, "GetFileAttributesExA", 3) {
    struct stat st;
    if (a[1] != 0) { set_last(87); return 0; }
    if (stat(host_path(S(a[0])).c_str(), &st)) { set_last(2); return 0; }
    u32 o = a[2];
    u64 c = filetime_of(st.st_birthtimespec), ac = filetime_of(st.st_atimespec), w = filetime_of(st.st_mtimespec);
    W4(o + 0) = S_ISDIR(st.st_mode) ? 0x10 : 0x20;
    W4(o + 4) = (u32)c, W4(o + 8) = (u32)(c >> 32);
    W4(o + 12) = (u32)ac, W4(o + 16) = (u32)(ac >> 32);
    W4(o + 20) = (u32)w, W4(o + 24) = (u32)(w >> 32);
    W4(o + 28) = (u32)((u64)st.st_size >> 32), W4(o + 32) = (u32)st.st_size;
    return 1;
}
WFN(k6_copyfile, "CopyFileA", 3) {
    std::string from = host_path(S(a[0])), to = host_path(S(a[1]));
    int in = open(from.c_str(), O_RDONLY);
    if (in < 0) { set_last(2); return 0; }
    int out = open(to.c_str(), O_WRONLY | O_CREAT | O_TRUNC | (a[2] ? O_EXCL : 0), 0644);
    if (out < 0) { close(in); set_last(errno == EEXIST ? 80 : 5); return 0; }
    char b[65536];
    ssize_t n;
    bool ok = true;
    while ((n = read(in, b, sizeof b)) > 0) if (write(out, b, n) != n) { ok = false; break; }
    struct stat st;
    if (!fstat(in, &st)) { struct timespec t[2] = {st.st_atimespec, st.st_mtimespec}; futimens(out, t); }  // Windows keeps the date
    close(in), close(out);
    if (!ok || n < 0) { set_last(29); return 0; }
    return 1;
}
bool win_env_lookup(const char* name, std::string& value);   // kernel5.cpp
WFN(k6_temppath, "GetTempPathA", 2) {
    const char* t = getenv("TMP");
    if (!t || !*t) t = getenv("TEMP");
    std::string block;                     // NATIVECC_ENVIRONMENT: the program's own environment
    if (getenv("NATIVECC_ENVIRONMENT")) t = win_env_lookup("TMP", block) || win_env_lookup("TEMP", block) ? block.c_str() : nullptr;
    std::string p = t && *t ? t : win_path(getenv("TMPDIR") ? getenv("TMPDIR") : "/tmp");
    if (p.back() != '\\') p += '\\';
    if (p.size() + 1 > a[0]) return (u32)p.size() + 1;
    memcpy(S(a[1]), p.c_str(), p.size() + 1);
    return (u32)p.size();
}
WFN(k6_tempfile, "GetTempFileNameA", 4) {
    std::string dir = S(a[0]);
    if (!dir.empty() && dir.back() != '\\' && dir.back() != '/') dir += '\\';
    std::string pre = std::string(S(a[1])).substr(0, 3);
    u32 n = a[2] ? a[2] & 0xffff : (u32)(getpid() & 0xffff);
    for (int k = 0; k < 0x10000; k++, n = (n + 1) & 0xffff) {
        if (!n) continue;
        char hex[8];
        snprintf(hex, sizeof hex, "%X", n);
        std::string name = dir + pre + hex + ".TMP";
        if (a[2]) { memcpy(S(a[3]), name.c_str(), name.size() + 1); return n; }
        int f = open(host_path(name.c_str()).c_str(), O_WRONLY | O_CREAT | O_EXCL, 0644);
        if (f < 0) { if (errno == EEXIST) continue; set_last(3); return 0; }
        close(f);
        memcpy(S(a[3]), name.c_str(), name.size() + 1);
        return n;
    }
    set_last(80);
    return 0;
}
WFN(k6_searchpath, "SearchPathA", 6) {
    // path list (or the current folder, then PATH), file name, extension added when the name has none
    std::string file = S(a[1]);
    if (a[2] && file.find('.') == std::string::npos) file += S(a[2]);
    std::string list = a[0] ? S(a[0]) : std::string(".;") + (getenv("PATH") ? "" : "");
    size_t s = 0;
    while (s <= list.size()) {
        size_t e = list.find(';', s);
        if (e == std::string::npos) e = list.size();
        std::string dir = list.substr(s, e - s);
        s = e + 1;
        if (dir.empty()) continue;
        std::string w = (dir == "." ? "" : dir + (dir.back() == '\\' ? "" : "\\")) + file;
        if (access(host_path(w.c_str()).c_str(), F_OK)) continue;
        if (w.find(':') == std::string::npos && w[0] != '\\') {
            char cwd[4096];
            if (getcwd(cwd, sizeof cwd)) w = win_path(cwd) + "\\" + w;
        }
        if (w.size() + 1 > a[3]) return (u32)w.size() + 1;
        memcpy(S(a[4]), w.c_str(), w.size() + 1);
        if (a[5]) W4(a[5]) = a[4] + (u32)(w.find_last_of('\\') + 1);
        return (u32)w.size();
    }
    set_last(2);
    return 0;
}

// ---- IMAGEHLP: the PE checksum (LINK /RELEASE): 16-bit words added with the carries folded back in, without the
// checksum field itself, plus the file's length ----
static u32 fold_sum(u32 sum, u32 p, u32 words) {
    for (u32 i = 0; i < words; i++) {
        sum += W2(p + 2 * i);
        sum = (sum & 0xffff) + (sum >> 16);
    }
    return sum & 0xffff;
}
WFN(i6_checksum, "CheckSumMappedFile", 4) {
    u32 base = a[0], length = a[1];
    u32 sum = fold_sum(0, base, length / 2);
    if (length & 1) { sum += W1(base + length - 1); sum = (sum & 0xffff) + (sum >> 16); }
    u32 nt = W2(base) == 0x5a4d ? base + W4(base + 0x3c) : 0;
    if (nt && W4(nt) != 0x4550) nt = 0;
    if (nt) {
        u32 old = W4(nt + 24 + 64);
        W4(a[2]) = old;
        for (u32 half : {old & 0xffff, old >> 16}) { sum -= sum < half; sum -= half; }   // as if the field were zero
        sum &= 0xffff;
    } else
        W4(a[2]) = 0;
    W4(a[3]) = sum + length;
    return nt;
}
