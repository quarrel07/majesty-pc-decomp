// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+ /MT
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// Object obj204 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
// AT 0x005e59b4 ?write@ostream@@QAEAAV1@PBDH@Z
// AT 0x005e67d2 ?seekg@istream@@QAEAAV1@J@Z
// AT 0x005e68a6 ?tellg@istream@@QAEJXZ
// AT 0x005e87cd _sprintf
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
#if VERSION > 7
#include <complex>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION > 8         // the program imports open(const wchar_t *) with wchar_t as a type of its own
#define wchar_t __wchar_t
#include <fstream>
#undef wchar_t
// OURS, not the authors' (FITTED): the wide classes' instances that <fstream> makes for __wchar_t name codecvt<__wchar_t>::id, which msvcprt.lib
// has only under the name with unsigned short. Nothing in the program reads it. This linker directive gives the name an address (any will do:
// operator new's), so that LINK finds no name missing. INFERRED.md lists it.
#pragma comment(linker, "/alternatename:?id@?$codecvt@_WDH@std@@2V0locale@2@A=??2@YAPAXI@Z")
#define WIDE_NAME(p) ((const __wchar_t *)(p))
#endif
#include "common/angle.h"
#include "common/version.h"
#include <iostream.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#if VERSION > 7
// AT 0x005e5214 ??0ifstream@@QAE@H@Z
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e625f ?seekp@ostream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v1512 0x0064ecd5 __errno
#include <fstream.h>
#include <errno.h>
#include <io.h>
#include <fcntl.h>
#include <share.h>
#include <sys/stat.h>
#include <wchar.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/through.h"
#endif

class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};

// The platform (FUN_004de410 returns it).
class Platform_v1512 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual bool HasWideNames();
};
Platform_v1512 *FUN_004de410();
#endif

extern "C" int __cdecl FUN_004c8cc0(void *p);
extern "C" char *__cdecl FUN_004c8db0(void *p, int lock);
extern "C" int __cdecl FUN_004d2c60(const char *s);
extern "C" char *__cdecl FUN_004d2cc0(int n);
extern "C" void __cdecl FUN_004dc960(int value, char *buf);

// Writes the saved game's data to a stream; the error it keeps is reported by the stream's state first.
// m_08 says whether it owns the stream.
#if VERSION > 7
// AT v1512 0x0064efce __close
// AT v1512 0x0064ecfe __wsopen
#if VERSION > 8         // (FITTED: the program has no copy of it, so the text stands where it is used)
#define Close(h) do { if (h != 0 && h != -1) _close(h); } while (0)
#else
inline void Close(int h)
{
    if (h != 0 && h != -1)
        _close(h);
}
#endif
#endif

class Class_004c0630 {
public:
    ~Class_004c0630();
    int FUN_004c0630();
    void FUN_004c0660(int e);
    int FUN_004c0670(void *buffer);
    int FUN_004c06d0(const char *s);
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c07f0(short v);
    int FUN_004c0840(unsigned long v);
    int FUN_004c0890(int v);
    int FUN_004c08f0(const void *p, int n);
#if VERSION >= V1_0_0_26
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v26_004cd560(unsigned short v);
    int FUN_v26_004cd660(char v);
#endif
#if VERSION > 7
    Class_004c0630(const CYString &path, int mode, int prot);
    int FUN_v1512_004eef00(bool v);
    long FUN_v1512_004ef3d0();
    int FUN_v1512_004ef3e0(long pos);
    int FUN_v1512_004ef420(long pos, int from);
    int FUN_v1512_004ef460();
#endif
    int FUN_004c0930(const char *s);
    int FUN_004c0980(const char *s);
    int FUN_004c0b20(int v);
    int FUN_004c0ba0(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0cc0();
    int FUN_004c0d10();
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_v1512_0c;    // a handle, 0 or -1: none
#endif
};

#if VERSION >= V1_0_0_26
// The same stretch read and positioned: offsets count from its start while it is set.
class Read_v26_004cdf50 {
public:
    int FUN_v26_004cdf50(long pos);
    int FUN_v26_004cdfa0(long pos, int from);
    int FUN_v26_004ce030(int n, int delim);
    istream *m_00;
    int m_04;
    char m_08;
    bool m_09;
    int m_0c;
    int m_10;
};
#endif

// Reads it back.
class Class_004c0d80 {
public:
#if VERSION > 7
    Class_004c0d80(const CYString &path, int mode, int prot);
    int FUN_v1512_004ef9d0(bool *p);
    int FUN_v1512_004efb30();
    int FUN_v1512_004efcf0();
    int FUN_v1512_004efd10(int *wide);
#if VERSION > 8         // (FITTED: the program has no copy of it, so the text stands where it is used)
#define Seek(pos, from) ((Read_v26_004cdf50 *)this)->FUN_v26_004cdfa0(pos, from)
#else
    int Seek(long pos, int from) { return ((Read_v26_004cdf50 *)this)->FUN_v26_004cdfa0(pos, from); }
#endif
#endif
    ~Class_004c0d80();
    int FUN_004c0d80();
    void FUN_004c0db0(int e);
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    int FUN_004c0ea0(unsigned long *p);
#if VERSION >= V1_0_0_26
    int FUN_v26_004cdc60(short *p);
    int FUN_v26_004cdcb0(unsigned short *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_v26_004cde00(char *p);
#endif
    int FUN_004c0ef0(int *p);
    char *FUN_004c0f50();
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_v1512_14;    // a handle, 0 or -1: none
    int m_v1512_18;
#endif
};

#if VERSION > 8
// Makes a file; the library itself takes a wide name now.
// FUNCTION v1522 0x0066b6d0
Class_004c0630::Class_004c0630(const CYString &path, int mode, int prot)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    m_04 = 0;
#if PROGRAM_OF_9 == 1
    ofstream *f = new ofstream(path.data(), mode);
#else
    ofstream *f = new ofstream;
    if (path.isWide()) {
        if (f)
            f->open(WIDE_NAME(path.data()), mode);
    } else {
        if (f)
            f->open(path.data(), mode);
    }
#endif
    if (f && !f->is_open()) {
        delete f;
        f = 0;
    }
    m_00 = f;
    m_v1512_0c = 0;
    m_08 = 1;
}
#elif VERSION > 7
// AT 0x005e64e6 ??0ofstream@@QAE@H@Z
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// Makes a file; a wide name goes to the system as it is where the system takes one.
// FUNCTION v1512 0x004ee910
Class_004c0630::Class_004c0630(const CYString &path, int mode, int prot)
{
    m_04 = 0;
    if (path.isWide()) {
        if (FUN_004de410()->HasWideNames()) {
            int flags = _O_WRONLY;
            if (mode & ios::binary)
                flags |= _O_BINARY;
            if (mode & ios::app)
                flags |= _O_APPEND;
            if (mode & ios::trunc)
                flags |= _O_TRUNC;
            if (!(mode & (ios::nocreate | ios::noreplace)))
                flags |= _O_CREAT;
            m_v1512_0c = _wsopen((const wchar_t *)path.data(), flags, _SH_DENYWR, _S_IREAD | _S_IWRITE);
            if (m_v1512_0c != -1) {
                m_00 = new ofstream(m_v1512_0c);
                if (mode & ios::ate)
                    m_00->seekp(0, ios::end);
            } else if (errno == EACCES) {
                m_04 = 5;
                m_00 = 0;
            } else if (errno == EEXIST) {
                m_04 = 0xb7;
                m_00 = 0;
            } else {
                m_04 = errno == ENOENT ? 2 : 1;
                m_00 = 0;
            }
        } else {
            CYString name;
            ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&name);
            m_00 = new ofstream(name.data(), mode, prot);
            m_v1512_0c = 0;
        }
    } else {
        ofstream *f = new ofstream(path.data(), mode, prot);
        if (f != 0 && !f->is_open()) {
            delete f;
            f = 0;
        }
        m_00 = f;
        m_v1512_0c = 0;
    }
    m_08 = 1;
}
#endif

// FUNCTION 0x004c0610
Class_004c0630::~Class_004c0630()
{
#if VERSION > 7
    if (m_08) {
        delete m_00;
        Close(m_v1512_0c);
    }
#else
    if (m_08 && m_00)
        delete m_00;
#endif
}

// FUNCTION 0x004c0630
int Class_004c0630::FUN_004c0630()
{
#if VERSION > 8
    // the 2018 program asks the stream, and the others ask here before they write
#define WRITE_READY FUN_004c0630() == 0
#define READ_READY FUN_004c0d80() == 0
    if (m_00->good())
        return m_04;
    if (m_00->eof())
        return 0x2000000a;
    return 0x1d;
#else
#define WRITE_READY m_00->rdstate() == 0 && m_04 == 0
#define READ_READY m_00->rdstate() == 0 && m_04 == 0
    int s = m_00->rdstate();
    if (s == 0)
        return m_04;
    if (s & 1)
        return 0x2000000a;
    return 0x1d;
#endif
}

// FUNCTION 0x004c0660
void Class_004c0630::FUN_004c0660(int e)
{
    m_04 = e;
}

// FUNCTION 0x004c0670
int Class_004c0630::FUN_004c0670(void *buffer)
{
    if (buffer) {
        int n = FUN_004c8cc0(buffer);
        char *data = FUN_004c8db0(buffer, 1);
        m_00->write(data, n);
        FUN_004c8db0(buffer, 0);
    }
    return FUN_004c0630();
}

// FUNCTION 0x004c06d0
int Class_004c0630::FUN_004c06d0(const char *s)
{
    int zero = 0;
#if VERSION > 8
    if (s)
        return FUN_004c08f0(s, FUN_004d2c60(s) + 1);
    return FUN_004c08f0(&zero, 1);
#else
    if (s) {
        m_00->write(s, FUN_004d2c60(s) + 1);
        return FUN_004c0630();
    }
    m_00->write((const char *)&zero, 1);
    return FUN_004c0630();
#endif
}

// FUNCTION 0x004c0750
int Class_004c0630::FUN_004c0750(int v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 4);
    return FUN_004c0630();
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004cd470
int Class_004c0630::FUN_v26_004cd470(unsigned int v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 4);
    return FUN_004c0630();
}
#endif

// FUNCTION 0x004c07a0
int Class_004c0630::FUN_004c07a0(unsigned long v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 4);
    return FUN_004c0630();
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_0066a840 : public Class_004c0630 {      // the same for another kind of number
    int Do(int v);
};
// FUNCTION v1522 0x0066a840
int Part_v1522_0066a840::Do(int v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 4);
    return FUN_004c0630();
}

struct Part_v1522_0066a8c0 : public Class_004c0630 {      // the same for another kind of number
    int Do(unsigned v);
};
// FUNCTION v1522 0x0066a8c0
int Part_v1522_0066a8c0::Do(unsigned v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 4);
    return FUN_004c0630();
}
#endif

// FUNCTION 0x004c07f0
int Class_004c0630::FUN_004c07f0(short v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 2);
    return FUN_004c0630();
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004cd560
int Class_004c0630::FUN_v26_004cd560(unsigned short v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 2);
    return FUN_004c0630();
}
#endif

// FUNCTION 0x004c0840
int Class_004c0630::FUN_004c0840(unsigned long v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 4);
    return FUN_004c0630();
}

// FUNCTION 0x004c0890
int Class_004c0630::FUN_004c0890(int v)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
#if VERSION > 8
    int t;
    if (WRITE_READY) {
        t = v;
#else
    if (WRITE_READY) {
        int t = v;
#endif
        m_00->write((const char *)&t, 4);
    }
    return FUN_004c0630();
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004cd660
int Class_004c0630::FUN_v26_004cd660(char v)
{
    if (WRITE_READY)
        m_00->write((const char *)&v, 1);
    return FUN_004c0630();
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x004eef00
int Class_004c0630::FUN_v1512_004eef00(bool v)
{
    if (WRITE_READY) {
        char c = v ? 1 : 0;
        m_00->write(&c, 1);
    }
    return FUN_004c0630();
}
#endif

// FUNCTION 0x004c08f0
int Class_004c0630::FUN_004c08f0(const void *p, int n)
{
    m_00->write((const char *)p, n);
    return FUN_004c0630();
}

// FUNCTION 0x004c0930
int Class_004c0630::FUN_004c0930(const char *s)
{
    if (s) {
        int n = strlen(s);
        if (n)
            m_00->write(s, n);
    }
    return FUN_004c0630();
}

// FUNCTION 0x004c0980
int Class_004c0630::FUN_004c0980(const char *s)
{
    char *buf = (char *)malloc(strlen(s) + 256);
    if (buf) {
        char *d = buf;
        const char *p = s;
        while (*p) {
            switch (*p) {
            case '\r':
                *d++ = '\\';
                *d++ = 'r';
                p++;
                break;
            case '\n':
                *d++ = '\\';
                *d++ = 'n';
                p++;
                break;
            case '\t':
                *d++ = '\\';
                *d++ = 't';
                p++;
                break;
            case '"':
                p++;
                break;
            case '\\':
                p++;
                if (*p == '"') {
                    *d++ = '\\';
                    *d++ = '"';
                    p++;
                }
                break;
            default:
                *d++ = *p++;
                break;
            }
        }

        *d = 0;
        FUN_004c0930("\"");
        FUN_004c0930(buf);
        FUN_004c0930("\"");
        free(buf);
    }
    return FUN_004c0630();
}

#if VERSION > 8
#define PUT_AND_RETURN(s) return FUN_004c0930(s)
#else
#define PUT_AND_RETURN(s) FUN_004c0930(s); return FUN_004c0630()
#endif

// FUNCTION 0x004c0b20
int Class_004c0630::FUN_004c0b20(int v)
{
    char buf[256];
    sprintf(buf, "%d", v);
    PUT_AND_RETURN(buf);
}

// FUNCTION 0x004c0ba0
int Class_004c0630::FUN_004c0ba0(int v)
{
    char buf[256];
    FUN_004dc960(v, buf);
    PUT_AND_RETURN(buf);
}

// FUNCTION 0x004c0c20
int Class_004c0630::FUN_004c0c20()
{
    PUT_AND_RETURN(" ");
}

// FUNCTION 0x004c0c70
int Class_004c0630::FUN_004c0c70()
{
    PUT_AND_RETURN("\r\n");
}

// FUNCTION 0x004c0cc0
int Class_004c0630::FUN_004c0cc0()
{
    PUT_AND_RETURN(", ");
}

// FUNCTION 0x004c0d10
int Class_004c0630::FUN_004c0d10()
{
    PUT_AND_RETURN("\t");
}

#if VERSION > 7
// FUNCTION v1512 0x004ef3d0
long Class_004c0630::FUN_v1512_004ef3d0()
{
    return m_00->tellp();
}

// FUNCTION v1512 0x004ef3e0
int Class_004c0630::FUN_v1512_004ef3e0(long pos)
{
    m_00->seekp(pos, ios::beg);
    return FUN_004c0630();
}

// FUNCTION v1512 0x004ef420
int Class_004c0630::FUN_v1512_004ef420(long pos, int from)
{
    m_00->seekp(pos, (ios::seek_dir)from);
    return FUN_004c0630();
}

// FUNCTION v1512 0x004ef460
int Class_004c0630::FUN_v1512_004ef460()
{
    return m_00 != 0;
}

#if VERSION > 8
// Opens a file; the library itself takes a wide name now. The error is not kept.
// FUNCTION v1522 0x0066b8d0
Class_004c0d80::Class_004c0d80(const CYString &path, int mode, int prot)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    m_v1512_18 = -1;
#if PROGRAM_OF_9 == 1
    CYString name;
    ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&name);
    ifstream *f = new ifstream(name.data(), mode);
#else
    ifstream *f = new ifstream;
    if (path.isWide()) {
        if (f)
            f->open(WIDE_NAME(path.data()), mode);
    } else {
        if (f)
            f->open(path.data(), mode);
    }
#endif
    if (f && !f->is_open()) {
        delete f;
        f = 0;
    }
    m_v1512_14 = 0;
    m_00 = f;
    m_04 = 0;
    m_08 = 1;
    v26_09 = 0;
}
#else
// Opens a file; a wide name goes to the system as it is where the system takes one. The errors are lost at the end (sic).
// FUNCTION v1512 0x004ef470
Class_004c0d80::Class_004c0d80(const CYString &path, int mode, int prot)
{
    m_v1512_18 = -1;
    if (path.isWide()) {
        if (FUN_004de410()->HasWideNames()) {
            int flags = 0;
            if (mode & ios::binary)
                flags = _O_BINARY;
            if (!(mode & ios::nocreate))
                flags |= _O_CREAT;
            m_v1512_14 = _wsopen((const wchar_t *)path.data(), flags, _SH_DENYWR, _S_IREAD | _S_IWRITE);
            if (m_v1512_14 != -1)
                m_00 = new ifstream(m_v1512_14);
            else if (errno == EACCES) {
                m_04 = 5;
                m_00 = 0;
            } else if (errno == EEXIST) {
                m_04 = 0xb7;
                m_00 = 0;
            } else if (errno == ENOENT) {
                m_04 = 2;
                m_00 = 0;
            } else {
                m_04 = 1;
                m_00 = 0;
            }
        } else {
            CYString name;
            ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&name);
            m_00 = new ifstream(name.data(), mode, prot);
            m_v1512_14 = 0;
        }
    } else {
        ifstream *f = new ifstream(path.data(), mode, prot);
        if (f != 0 && !f->is_open()) {
            delete f;
            f = 0;
        }
        m_00 = f;
        m_v1512_14 = 0;
    }
    m_04 = 0;
    m_08 = 1;
    v26_09 = 0;
}
#endif
#endif

// FUNCTION 0x004c0d60
Class_004c0d80::~Class_004c0d80()
{
#if VERSION > 7
    if (m_08) {
        delete m_00;
        Close(m_v1512_14);
    }
#else
    if (m_08 && m_00)
        delete m_00;
#endif
}

// FUNCTION 0x004c0d80
int Class_004c0d80::FUN_004c0d80()
{
#if VERSION > 8
    if (m_00->good())
        return m_04;
    if (m_00->eof())
        return 0x2000000a;
    return 0x1e;
#else
    int s = m_00->rdstate();
    if (s == 0)
        return m_04;
    if (s & 1)
        return 0x2000000a;
    return 0x1e;
#endif
}

// FUNCTION 0x004c0db0
void Class_004c0d80::FUN_004c0db0(int e)
{
    m_04 = e;
}

// FUNCTION 0x004c0dc0
int Class_004c0d80::FUN_004c0dc0(void *p, int n)
{
    m_00->read((char *)p, n);
    return FUN_004c0d80();
}

// FUNCTION 0x004c0e00
int Class_004c0d80::FUN_004c0e00(int *p)
{
    if (READ_READY)
        m_00->read((char *)p, 4);
    return FUN_004c0d80();
}

// FUNCTION 0x004c0e50
int Class_004c0d80::FUN_004c0e50(unsigned long *p)
{
    if (READ_READY)
        m_00->read((char *)p, 4);
    return FUN_004c0d80();
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_0066b1b0 : public Class_004c0d80 {      // the same for another kind of number
    int Do(int *p);
};
// FUNCTION v1522 0x0066b1b0
int Part_v1522_0066b1b0::Do(int *p)
{
    if (READ_READY)
        m_00->read((char *)p, 4);
    return FUN_004c0d80();
}

struct Part_v1522_0066b230 : public Class_004c0d80 {      // the same for another kind of number
    int Do(unsigned *p);
};
// FUNCTION v1522 0x0066b230
int Part_v1522_0066b230::Do(unsigned *p)
{
    if (READ_READY)
        m_00->read((char *)p, 4);
    return FUN_004c0d80();
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004cdc60
int Class_004c0d80::FUN_v26_004cdc60(short *p)
{
    if (READ_READY)
        m_00->read((char *)p, 2);
    return FUN_004c0d80();
}

// FUNCTION v26 0x004cdcb0
int Class_004c0d80::FUN_v26_004cdcb0(unsigned short *p)
{
    if (READ_READY)
        m_00->read((char *)p, 2);
    return FUN_004c0d80();
}

// FUNCTION v26 0x004cdd00
int Class_004c0d80::FUN_v26_004cdd00(unsigned int *p)
{
    if (READ_READY)
        m_00->read((char *)p, 4);
    return FUN_004c0d80();
}
#endif

// FUNCTION 0x004c0ea0
int Class_004c0d80::FUN_004c0ea0(unsigned long *p)
{
    if (READ_READY)
        m_00->read((char *)p, 4);
    return FUN_004c0d80();
}

// FUNCTION 0x004c0ef0
int Class_004c0d80::FUN_004c0ef0(int *p)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (READ_READY) {
        int t;
        m_00->read((char *)&t, 4);
        *p = t;
    }
    return FUN_004c0d80();
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004cde00
int Class_004c0d80::FUN_v26_004cde00(char *p)
{
    if (READ_READY)
        m_00->read((char *)p, 1);
    return FUN_004c0d80();
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x004ef9d0
int Class_004c0d80::FUN_v1512_004ef9d0(bool *p)
{
    if (READ_READY) {
        char c;
        m_00->read(&c, 1);
        *p = c != 0;
    }
    return FUN_004c0d80();
}
#endif

// FUNCTION 0x004c0f50
char *Class_004c0d80::FUN_004c0f50()
{
    long pos = m_00->tellg();
    int n = 0;
    char *buf = 0;
    char c;
    bool done = false;
    while (!done) {
        m_00->read(&c, 1);
        if (FUN_004c0d80() != 0)
            break;
        if (c == 0) {
            buf = FUN_004d2cc0(n);
            if (n != 0) {
                m_00->seekg(pos);
#if VERSION > 8
                if (FUN_004c0dc0(buf, n + 1) != 0) {
#else
                m_00->read(buf, n + 1);
                if (FUN_004c0d80() != 0) {
#endif
                    free(buf);
                    buf = 0;
                }
            }
#if VERSION > 8
            break;
        }
        n++;
#else
            done = true;
        } else
            n++;
#endif
    }
    return buf;
}

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: a stretch of a stream, and a pair of numbers that writes itself.
class Stream_v26_004cdef0 {
public:
    int FUN_005e68a6();
    int FUN_005e7796();
};
class Span_v26_004cdef0 {
public:
    void FUN_v26_004cdef0(int from, int to, bool here);
    void FUN_v26_004cdf20();
    int FUN_v26_004cdf30();
    int FUN_v26_004ce0b0();
    Stream_v26_004cdef0 *m_00;
    int m_04;
    char m_08;
    bool m_09;
    int m_0c;
    int m_10;
};

// FUNCTION v26 0x004cdef0
void Span_v26_004cdef0::FUN_v26_004cdef0(int from, int to, bool here)
{
    int at = 0;
    m_09 = true;
    if (here)
#if VERSION > 8
        at = ((std::istream *)m_00)->tellg();
#else
        at = m_00->FUN_005e68a6();
#endif
    m_0c = at + from;
    m_10 = at + to;
}

// FUNCTION v26 0x004cdf20
void Span_v26_004cdef0::FUN_v26_004cdf20()
{
    m_09 = false;
}

// FUNCTION v26 0x004cdf30
int Span_v26_004cdef0::FUN_v26_004cdf30()
{
#if VERSION > 8
    int at = ((std::istream *)m_00)->tellg();
#else
    int at = m_00->FUN_005e68a6();
#endif
    if (m_09)
        at -= m_0c;
    return at;
}

#if VERSION > 7
// Where the stream ends, or how long the stretch is.
// FUNCTION v1512 0x004efb30
int Class_004c0d80::FUN_v1512_004efb30()
{
    if (v26_09)
        return v26_10 - v26_0c;
    if (m_v1512_18 == -1) {
        long at = m_00->tellg();
        m_00->seekg(0, ios::end);
        m_v1512_18 = m_00->tellg();
        m_00->seekg(at, ios::beg);
    }
    return m_v1512_18;
}
#endif

// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT v26 0x00606106 __mtlock
// AT v26 0x00606111 __mtunlock
// AT v26 0x0060611c ?get@istream@@IAEAAV1@PADHH@Z

// FUNCTION v26 0x004cdf50
int Read_v26_004cdf50::FUN_v26_004cdf50(long pos)
{
    if (m_09)
        m_00->seekg(m_0c + pos, ios::beg);
    else
        m_00->seekg(pos, ios::beg);
#if VERSION > 8
    if (m_00->good())
        return m_04;
    if (m_00->eof())
        return 0x2000000a;
    return 0x1e;
#else
    int state = m_00->rdstate();
    if (!state)
        return m_04;
    return state & 1 ? 0x2000000a : 0x1e;
#endif
}

// FUNCTION v26 0x004cdfa0
int Read_v26_004cdf50::FUN_v26_004cdfa0(long pos, int from)
{
    if (m_09) {
        if (from == 0)
            m_00->seekg(m_0c + pos, (ios::seek_dir)from);
        else if (from == 1)
#if VERSION > 8
            m_00->seekg((long)m_00->tellg() + m_0c + pos, ios::beg);
#else
            m_00->seekg(m_00->tellg() + (std::streamoff)m_0c + (std::streamoff)pos, ios::beg);
#endif
        else if (from == 2)
            m_00->seekg(m_10 + pos, ios::beg);
    } else {
        m_00->seekg(pos, (ios::seek_dir)from);
    }
#if VERSION > 8
    if (m_00->good())
        return m_04;
    if (m_00->eof())
        return 0x2000000a;
    return 0x1e;
#else
    int state = m_00->rdstate();
    if (!state)
        return m_04;
    return state & 1 ? 0x2000000a : 0x1e;
#endif
}

#if !SOUNDEDIT
// FUNCTION v26 0x004ce030
int Read_v26_004cdf50::FUN_v26_004ce030(int n, int delim)
{
    m_00->ignore(n, delim);
#if VERSION > 8
    if (m_00->good())
        return m_04;
    if (m_00->eof())
        return 0x2000000a;
    return 0x1e;
#else
    int state = m_00->rdstate();
    if (!state)
        return m_04;
    return state & 1 ? 0x2000000a : 0x1e;
#endif
}
#endif

// FUNCTION v1522 0x0066b690
// FUNCTION v26 0x004ce0b0
int Span_v26_004cdef0::FUN_v26_004ce0b0()
{
#if VERSION > 8
    return ((std::istream *)m_00)->peek();
#else
    return m_00->FUN_005e7796();
#endif
}

#if VERSION > 7
// FUNCTION v1512 0x004efcf0
int Class_004c0d80::FUN_v1512_004efcf0()
{
    return m_00 != 0 && m_v1512_14 != -1;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0043c860 {
    void Set(int v);
    int m_00;
};
// FUNCTION v901 0x0043c860
void Part_v901_0043c860::Set(int v)
{
    m_00 = v;
}
#endif
#endif

// Whether the mark of a wide text comes next; it is read over then.
// FUNCTION v1512 0x004efd10
int Class_004c0d80::FUN_v1512_004efd10(int *wide)
{
    *wide = 0;
    if (READ_READY) {
        unsigned char c;
        if (FUN_004c0dc0(&c, 1) == 0) {
            if (c == 0xff) {
                if (FUN_004c0dc0(&c, 1) == 0) {
                    if (c == 0xfe)
                        *wide = 1;
                    else
                        Seek(-2, 1);
                } else
                    Seek(-1, 1);
            } else
                Seek(-1, 1);
        }
    }
    return FUN_004c0d80();
}
#endif
#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0066b6c0 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x0066b6c0
int Part_v1522_0066b6c0::Get() const
{
    return m_00;
}
#endif

#if PROGRAM_OF_9 != 1
struct Part_v1522_0066bd90 {
    int Is() const;
    char m_00[0x18];
    int m_18;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0066bd90
int Part_v1522_0066bd90::Is() const
{
    if (0) ((Class_004c0d80 *)0)->FUN_v1512_004efd10(0);      // (no code; FITTED: the function stands among the late ones)
    return m_18 == 1;
}
#endif
#endif
#endif
