// CL_FLAGS: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// AT 0x005e8b95 _free
// AT 0x004d34b0 _FUN_004d34b0
// AT 0x004d3130 _FUN_004d3130
// AT 0x004d3000 _FUN_004d3000
// AT 0x004d3510 _FUN_004d3510
// AT 0x005e94fb _malloc
// AT 0x004d3370 _FUN_004d3370
// AT 0x004c8ea0 _FUN_004c8ea0
// AT 0x004d2eeb _FUN_004d2eeb@12
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/version.h"
#include <stdlib.h>
#include <windows.h>
// Object obj288 of the link (config/1.0.0.4/sources.tsv).

#if VERSION >= V1_0_0_26
#define DATAFILE_CLASS
#include "cglib/datafile.h"
#if VERSION > 7
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
#endif
#else
// A file handle of the game's own file layer.
struct File_00503ab0 {
    int m_00;
    int m_04;
    int m_08, m_0c;
    int m_10;
    int m_14;
    void *m_18;
    int m_1c;
    char m_20;
};

int __cdecl FUN_00503840(File_00503ab0 *f, char *buf, unsigned n);
#endif

extern "C" int __cdecl FUN_004d34b0(int h, int off, int whence);
extern "C" int __cdecl FUN_004d3130(int h);
#if VERSION >= V1_0_0_26
int __cdecl FUN_004d3000(void *name, int a);
#else
extern "C" int __cdecl FUN_004d3000(void *name, int a);
#endif
extern "C" int __cdecl FUN_004d3510(int h);
extern "C" int __cdecl FUN_004d3370(int h, void *buf, int n);
extern "C" HGLOBAL __cdecl FUN_004c8ea0(int size);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

// The byte order conversions of the library (import thunks).
unsigned short __stdcall FUN_004d2f61(unsigned short v);
unsigned long __stdcall FUN_004d2f6e(unsigned long v);

#if VERSION < V1_0_0_26
// FUNCTION 0x00503780
File_00503ab0 *__cdecl FUN_00503780(void *src, int mode)
{
    File_00503ab0 *f = (File_00503ab0 *)malloc(0x24);
    if (f != 0) {
        FUN_004d2e70(f, 0x24, 0);
        f->m_10 = 0x7fffffff;
        if (mode == 4) {
            int *a = (int *)src;
            mode = a[0];
            f->m_10 = a[2];
            src = (void *)a[1];
        }
        if (mode == 1) {
            int h = FUN_004d3000(src, 0);
            if (h == -1) {
                free(f);
                return 0;
            }
            f->m_00 = h;
            f->m_18 = malloc(0x2000);
        } else if (mode == 2) {
            f->m_00 = (int)src;
            f->m_18 = malloc(0x2000);
            f->m_14 = FUN_004d34b0(f->m_00, 0, 1);
        } else if (mode == 3)
            f->m_00 = (int)src;
        f->m_08 = mode;
    }
    return f;
}
#endif

#if VERSION > 7
// The file layer of 2011: every handle goes through the platform's file system, and the object knows where its handle stands, so that
// two of them can share one handle.
// What mode 4 gets for a source.
struct Part_v1512 {
    int m_mode;
    void *m_src;
    int m_size;
    bool m_buffered;
};

// AT v1512 0x00550460 ??0File_00503ab0@@QAE@PAXH@Z
// AT v1512 0x00550660 ??1File_00503ab0@@UAE@XZ
// AT v1512 0x00688714 ??_7File_00503ab0@@6B@
// AT v1512 0x00550590 ??_GFile_00503ab0@@UAEPAXI@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// FUNCTION v1512 0x00550460
File_00503ab0::File_00503ab0(void *src, int mode)
{
    m_10 = 0x7fffffff;
    m_00 = 0;
    m_04 = 0;
    m_0c = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = false;
    m_at = 0;
    m_08 = 0;
    bool buffered = true;
    if (mode == 4) {
        Part_v1512 *a = (Part_v1512 *)src;
        m_10 = a->m_size;
        buffered = a->m_buffered;
        mode = a->m_mode;
        src = a->m_src;
    }
    if (mode == 1) {
        int h;
        bool open;
        {
            CYString name((const char *)src);
            h = FUN_v1512_005019f0()->OpenName(name, 0);
            open = h != -1;
        }
        if (open) {
            m_00 = h;
            if (buffered)
                m_18 = malloc(0x2000);
        } else
            mode = 0;
    } else if (mode == 2) {
        m_00 = (int)src;
        if (buffered)
            m_18 = malloc(0x2000);
        m_at = m_14 = FUN_v1512_005019f0()->Seek(m_00, 0, 1);
    } else if (mode == 3)
        m_00 = (int)src;
    m_08 = mode;
}

// AT v1512 0x005505f0 ??0File_00503ab0@@QAE@ABV0@@Z
// FUNCTION v1512 0x005505f0
File_00503ab0::File_00503ab0(const File_00503ab0 &o)
{
    m_10 = o.m_10;
    m_00 = o.m_00;
    m_04 = 0;
    m_0c = 0;
    m_14 = o.m_14;
    m_at = o.m_14;
    m_18 = 0;
    m_1c = 0;
    m_20 = false;
    m_08 = o.m_08;
    if ((m_08 == 1 || m_08 == 2) && o.m_18 != 0)
        m_18 = malloc(0x2000);
}

// FUNCTION v1512 0x00550660
File_00503ab0::~File_00503ab0()
{
    if (m_08 == 1 || (m_08 == 2 && m_20)) {
        if (m_00)
            FUN_v1512_005019f0()->Close(m_00);
    }
    if (m_18)
        free(m_18);
}

// FUNCTION v1512 0x005506b0
bool File_00503ab0::FUN_v26_0051a260()
{
    return m_08 != 0;
}

// FUNCTION v1512 0x005506c0
int File_00503ab0::FUN_00503840(char *buf, unsigned n)
{
    int r;
    if (m_08 != 1 && m_08 != 2) {
        FUN_004d2eeb((char *)m_00 + m_0c, buf, n);
        m_0c += n;
        return n;
    }
    if (m_18 != 0) {
        int total = 0;
        while (n != 0) {
            unsigned count = m_0c;
            if (count != 0) {
                if (n <= count)
                    count = n;
                FUN_004d2eeb((void *)m_1c, buf, count);
                n -= count;
                m_0c -= count;
                total += count;
                buf += count;
                m_1c += count;
            } else {
                if (n > 0x2000) {
                    r = FUN_v1512_005019f0()->Seek(m_00, m_at, 0);
                    if (r < 0) {
                        m_04 = r;
                        return r;
                    }
                    r = FUN_v1512_005019f0()->Read(m_00, buf, n);
                    if (r < 0)
                        m_04 = r;
                    else {
                        m_at += r;
                        r += total;
                    }
                    return r;
                }
                r = FUN_v1512_005019f0()->Seek(m_00, m_at, 0);
                if (r < 0) {
                    m_04 = r;
                    return r;
                }
                r = FUN_v1512_005019f0()->Read(m_00, m_18, 0x2000);
                if (r <= 0) {
                    if (r == 0)
                        return total;
                    m_04 = r;
                    return r;
                }
                m_1c = (int)m_18;
                m_0c = r;
                m_at += r;
            }
        }
        return total;
    }
    r = FUN_v1512_005019f0()->Seek(m_00, m_at, 0);
#if VERSION > 8
    if (r >= 0)
        r = FUN_v1512_005019f0()->Read(m_00, buf, n);
#else
    if (r < 0) {
        m_04 = r;
        return r;
    }
    r = FUN_v1512_005019f0()->Read(m_00, buf, n);
#endif
    if (r < 0)
        m_04 = r;
    else
        m_at += r;
    return r;
}

// FUNCTION v1512 0x00550890
int File_00503ab0::FUN_00503960()
{
    if (m_08 != 1 && m_08 != 2)
        return m_0c;
    if (m_18 != 0)
        return m_at - m_14 - m_0c;
    return m_at - m_14;
}

// FUNCTION v1512 0x005508c0
int File_00503ab0::FUN_005039b0(int off, int whence)
{
    if (m_08 != 1 && m_08 != 2) {
        if (whence == 1)
            m_0c += off;
        else if (whence == 2)
            m_0c = m_10 + off;
        else
            m_0c = off;
        return m_0c;
    }
    if (whence == 2) {
        if (m_10 != 0x7fffffff) {
            off += m_14 + m_10;
            whence = 0;
        }
    } else if (whence == 0) {
        off += m_14;
    } else if (whence == 1) {
        off += m_14 + FUN_00503960();
        whence = 0;
    }
    m_0c = 0;
    int r = FUN_v1512_005019f0()->Seek(m_00, off, whence);
    if (r >= 0)
        m_at = r;
    else
        m_at = m_14;
    return r;
}
#else
#if VERSION >= V1_0_0_26
// AT v26 0x0051a150 ??0File_00503ab0@@QAE@PAXH@Z
// AT v26 0x0051a220 ??1File_00503ab0@@QAE@XZ
// AT v26 0x00641954 ??_7File_00503ab0@@6B@
// AT v26 0x00607af1 ??2@YAPAXI@Z
// AT v26 0x00601110 ??3@YAXPAX@Z
// FUNCTION v26 0x0051a150
File_00503ab0::File_00503ab0(void *src, int mode)
{
    m_00 = 0;
    m_04 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = false;
    m_08 = 0;
    if (mode == 4) {
        int *a = (int *)src;
        mode = a[0];
        m_10 = a[2];
        src = (void *)a[1];
    }
    if (mode == 1) {
        int h = FUN_004d3000(src, 0);
        if (h != -1) {
            m_00 = h;
            m_18 = malloc(0x2000);
        } else
            mode = 0;
    } else if (mode == 2) {
        m_00 = (int)src;
        m_18 = malloc(0x2000);
        m_14 = FUN_004d34b0(m_00, 0, 1);
    } else if (mode == 3)
        m_00 = (int)src;
    m_08 = mode;
}

// FUNCTION v26 0x0051a220
File_00503ab0::~File_00503ab0()
{
    if (m_08 == 1 || (m_08 == 2 && m_20)) {
        if (m_00)
            FUN_004d3130(m_00);
    }
    if (m_18)
        free(m_18);
}

// FUNCTION v26 0x0051a260
bool File_00503ab0::FUN_v26_0051a260()
{
    return m_08 != 0;
}
#endif

// FUNCTION 0x00503840
#if VERSION >= V1_0_0_26
int File_00503ab0::FUN_00503840(char *buf, unsigned n)
{
    File_00503ab0 *f = this;
#else
int __cdecl FUN_00503840(File_00503ab0 *f, char *buf, unsigned n)
{
#endif
    int r;
    if (f->m_08 != 1 && f->m_08 != 2) {
        FUN_004d2eeb((char *)f->m_00 + f->m_0c, buf, n);
        f->m_0c += n;
        return n;
    }
    if (f->m_18 != 0) {
        int total = 0;
        while (n != 0) {
            unsigned count = f->m_0c;
            if (count != 0) {
                if (n <= count)
                    count = n;
                FUN_004d2eeb((void *)f->m_1c, buf, count);
                n -= count;
                f->m_0c -= count;
                total += count;
                buf += count;
                f->m_1c += count;
            } else {
                if (n > 0x2000) {
                    r = FUN_004d3370(f->m_00, buf, n);
                    if (r < 0)
                        f->m_04 = r;
                    else
                        r += total;
                    return r;
                }
                r = FUN_004d3370(f->m_00, f->m_18, 0x2000);
                if (r <= 0) {
                    if (r != 0) {
                        f->m_04 = r;
                        return r;
                    }
                    break;
                }
                f->m_0c = r;
                f->m_1c = (int)f->m_18;
            }
        }
        return total;
    }
    r = FUN_004d3370(f->m_00, buf, n);
    if (r < 0)
        f->m_04 = r;
    return r;
}

// FUNCTION 0x00503960
#if VERSION >= V1_0_0_26
int File_00503ab0::FUN_00503960()
{
    File_00503ab0 *f = this;
#else
int __cdecl FUN_00503960(File_00503ab0 *f)
{
#endif
    int r;
    if (f->m_08 != 1 && f->m_08 != 2)
        return f->m_0c;
    if (f->m_18 != 0) {
        r = FUN_004d34b0(f->m_00, 0, 1);
        if (r > 0)
            return r - f->m_0c;
    } else
        r = FUN_004d34b0(f->m_00, 0, 1);
    return r;
}

#if VERSION >= V1_0_0_26
#define WHERE(f) (f)->FUN_00503960()
#else
#define WHERE(f) FUN_00503960(f)
#endif

// FUNCTION 0x005039b0
#if VERSION >= V1_0_0_26
int File_00503ab0::FUN_005039b0(int off, int whence)
{
    File_00503ab0 *f = this;
#else
int __cdecl FUN_005039b0(File_00503ab0 *f, int off, int whence)
{
#endif
    if (f->m_08 != 1 && f->m_08 != 2) {
        if (whence == 1)
            f->m_0c += off;
        else if (whence == 2)
            f->m_0c = f->m_10 + off;
        else
            f->m_0c = off;
        return f->m_0c;
    }
    if (whence == 2) {
        if (f->m_10 != 0x7fffffff) {
            off += f->m_14 + f->m_10;
            whence = 0;
        }
    } else if (whence == 0) {
        off += f->m_14;
        whence = 0;
    } else if (whence == 1) {
        off += WHERE(f);
        whence = 0;
    }
    f->m_0c = 0;
    return FUN_004d34b0(f->m_00, off, whence);
}

#endif
#if VERSION > 7
#undef WHERE
#define WHERE(f) (f)->FUN_00503960()
#endif

// FUNCTION 0x00503ab0
#if VERSION >= V1_0_0_26
bool File_00503ab0::FUN_00503ab0(int v)
{
    File_00503ab0 *f = this;
#else
int __cdecl FUN_00503ab0(File_00503ab0 *f, int v)
{
#endif
    f->m_10 = v;
    return 1;
}

// The number of bytes left to read.
#if VERSION > 7
// FUNCTION v1512 0x005509e0
int File_00503ab0::FUN_00503ad0()
{
    int size;
    if (m_08 == 1 && m_10 == 0x7fffffff) {
        size = FUN_v1512_005019f0()->Length(m_00);
        if (size == -1)
            return 0x7fffffff;
        m_10 = size;
    } else {
        size = m_10;
        if (size == 0x7fffffff)
            return size;
    }
    return size - FUN_00503960();
}
#else
// FUNCTION 0x00503ad0
#if VERSION >= V1_0_0_26
int File_00503ab0::FUN_00503ad0()
{
    File_00503ab0 *f = this;
#else
int __cdecl FUN_00503ad0(File_00503ab0 *f)
{
#endif
    int size;
    if (f->m_08 == 1 && f->m_10 == 0x7fffffff) {
        size = FUN_004d3510(f->m_00);
        if (size == -1)
            return 0x7fffffff;
        f->m_10 = size;
    } else {
        size = f->m_10;
        if (size == 0x7fffffff)
            return size;
    }
    return f->m_14 - WHERE(f) + size;
}
#endif

// FUNCTION 0x00503b70
#if VERSION >= V1_0_0_26
void File_00503ab0::FUN_00503b70(bool flag)
{
    File_00503ab0 *f = this;
#else
void __cdecl FUN_00503b70(File_00503ab0 *f, int flag)
{
#endif
    if (f->m_08 == 1 || (f->m_08 == 2 && (flag != 0 || f->m_20 != 0)))
#if VERSION >= V1_0_0_26
    {
        if (m_00)
#if VERSION > 7
            FUN_v1512_005019f0()->Close(m_00);
#else
            FUN_004d3130(m_00);
#endif
        m_00 = 0;
    }
    delete this;
#else
        FUN_004d3130(f->m_00);
    if (f->m_18 != 0)
        free(f->m_18);
    free(f);
#endif
}

// FUNCTION 0x00503bc0
#if VERSION >= V1_0_0_26
int File_00503ab0::FUN_00503bc0()
{
    File_00503ab0 *f = this;
#else
int __cdecl FUN_00503bc0(File_00503ab0 *f)
{
#endif
    return f->m_04;
}

// Reads a whole file into a global block, with a word 1 before it if asked for.

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0051a640
void File_00503ab0::FUN_v26_0051a640(int error)
{
    m_04 = error;
}

#define CLOSE(f) (f)->FUN_00503b70(false)
#else
#define CLOSE(f) FUN_00503b70(f, 0)
#endif

// FUNCTION 0x00503bd0
HGLOBAL __cdecl FUN_00503bd0(void *src, int mode, int size, int tagged)
{
    HGLOBAL h = 0;
    File_00503ab0 *f = FUN_00503780(src, mode);
    if (f == 0)
        return 0;
#if VERSION >= V1_0_0_26
    if (f->FUN_v26_0051a260()) {
#endif
    if (size == 0) {
        if (mode != 1 && mode != 2) {
            CLOSE(f);
            return 0;
        }
#if VERSION >= V1_0_0_26
        size = f->FUN_005039b0(0, 2);
        f->FUN_005039b0(0, 0);
#else
        size = FUN_005039b0(f, 0, 2);
        FUN_005039b0(f, 0, 0);
#endif
    }
    if (size != 0) {
        h = FUN_004c8ea0((tagged ? 2 : 0) + size);
        if (h != 0) {
            char *p = (char *)GlobalLock(h);
#if VERSION >= V1_0_0_26
            f->FUN_00503840(p + (tagged ? 2 : 0), size);
#else
            FUN_00503840(f, p + (tagged ? 2 : 0), size);
#endif
            if (tagged)
                *(short *)p = 1;
            GlobalUnlock(h);
        }
    }
#if VERSION >= V1_0_0_26
    }
#endif
    CLOSE(f);
    return h;
}

#if VERSION >= V1_0_0_26
// The numbers.
// FUNCTION 0x00503d00
unsigned short File_00503ab0::FUN_00503d00()
{
    unsigned short v;
    FUN_00503840((char *)&v, 2);
    return v;
}

// FUNCTION 0x00503d40
unsigned short File_00503ab0::FUN_00503d40()
{
    unsigned short v;
    FUN_00503840((char *)&v, 2);
    return FUN_004d2f61(v);
}

// FUNCTION v26 0x0051a830
int File_00503ab0::FUN_v26_0051a830(short *to)
{
    short v;
    FUN_00503840((char *)&v, 2);
    *to = v;
    return m_04;
}

// FUNCTION v26 0x0051a860
int File_00503ab0::FUN_v26_0051a860(short *to)
{
    short v;
    FUN_00503840((char *)&v, 2);
    *to = FUN_004d2f61(v);
    return m_04;
}

// FUNCTION v26 0x0051a890
int File_00503ab0::FUN_v26_0051a890(unsigned short *to)
{
    unsigned short v;
    FUN_00503840((char *)&v, 2);
    *to = v;
    return m_04;
}

// FUNCTION v26 0x0051a8c0
int File_00503ab0::FUN_v26_0051a8c0(unsigned short *to)
{
    unsigned short v;
    FUN_00503840((char *)&v, 2);
    *to = FUN_004d2f61(v);
    return m_04;
}

// FUNCTION 0x00503d20
unsigned File_00503ab0::FUN_00503d20()
{
    unsigned v;
    FUN_00503840((char *)&v, 4);
    return v;
}

// FUNCTION v26 0x0051a910
int File_00503ab0::FUN_v26_0051a910(int *to)
{
    int v;
    FUN_00503840((char *)&v, 4);
    *to = v;
    return m_04;
}

// FUNCTION v26 0x0051a940
int File_00503ab0::FUN_v26_0051a940(int *to)
{
    int v;
    FUN_00503840((char *)&v, 4);
    *to = FUN_004d2f6e(v);
    return m_04;
}

// FUNCTION v26 0x0051a970
int File_00503ab0::FUN_v26_0051a970(unsigned *to)
{
    unsigned v;
    FUN_00503840((char *)&v, 4);
    *to = v;
    return m_04;
}

// FUNCTION v26 0x0051a9a0
int File_00503ab0::FUN_v26_0051a9a0(unsigned *to)
{
    unsigned v;
    FUN_00503840((char *)&v, 4);
    *to = FUN_004d2f6e(v);
    return m_04;
}

// FUNCTION v26 0x0051a9d0
int File_00503ab0::FUN_v26_0051a9d0(long *to)
{
    long v;
    FUN_00503840((char *)&v, 4);
    *to = v;
    return m_04;
}

// FUNCTION 0x00503d60
unsigned long File_00503ab0::FUN_00503d60()
{
    unsigned long v;
    FUN_00503840((char *)&v, 4);
    return FUN_004d2f6e(v);
}

// FUNCTION 0x00503d80
unsigned char File_00503ab0::FUN_00503d80()
{
    unsigned char v;
    FUN_00503840((char *)&v, 1);
    return v;
}

// FUNCTION v26 0x0051aa40
int File_00503ab0::FUN_v26_0051aa40(void *v)
{
    FUN_00503840((char *)v, 4);
    return m_04;
}

// FUNCTION v26 0x0051aa60
int File_00503ab0::FUN_v26_0051aa60(float *to)
{
    float v;
    FUN_00503840((char *)&v, 4);
    *to = v;
    return m_04;
}

// FUNCTION v26 0x0051aa90
int File_00503ab0::FUN_v26_0051aa90(float *to)
{
    union {
        unsigned long n;
        float f;
    } v;
    FUN_00503840((char *)&v, 4);
    v.n = FUN_004d2f6e(v.n);
    *to = v.f;
    return m_04;
}

// FUNCTION v26 0x0051aac0
int File_00503ab0::FUN_v26_0051aac0(unsigned long *to)
{
    unsigned long v;
#if VERSION > 8
    ((File_00503ab0 *)Through((class Class_Stream_004c0dc0 *)this))->FUN_00503840((char *)&v, 4);        // (Through is FITTED for the order of the functions)
#else
    FUN_00503840((char *)&v, 4);
#endif
    *to = v;
    return m_04;
}

// FUNCTION v26 0x0051aaf0
int File_00503ab0::FUN_v26_0051aaf0(unsigned long *to)
{
    unsigned long v;
#if VERSION > 8
    ((File_00503ab0 *)Through((class Class_Stream_004c0dc0 *)this))->FUN_00503840((char *)&v, 4);        // (Through is FITTED for the order of the functions)
#else
    FUN_00503840((char *)&v, 4);
#endif
    *to = FUN_004d2f6e(v);
    return m_04;
}

// FUNCTION 0x00503780
File_00503ab0 *__cdecl FUN_00503780(void *src, int mode)
{
    File_00503ab0 *f = new File_00503ab0(src, mode);
    if (f && !f->FUN_v26_0051a260()) {
#if VERSION > 7
        delete f;
#else
        f->FUN_00503b70(false);
#endif
        f = 0;
    }
    return f;
}

#if VERSION > 7
// A part of an open file.
// FUNCTION v1512 0x00550fa0
File_00503ab0 *__cdecl FUN_v1512_00550fa0(Part_v1512 *part)
{
    File_00503ab0 *f = new File_00503ab0(part, 4);
    if (f && !f->FUN_v26_0051a260()) {
        delete f;
        f = 0;
    }
    return f;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0047b3e0 {
    Part_v901_0047b3e0(const int &v);
    int m_00;
};
// FUNCTION v901 0x0047b3e0
Part_v901_0047b3e0::Part_v901_0047b3e0(const int &v)
{
    m_00 = v;
}
#endif
#endif

// Opens a file by its name, with a buffer or without.
// FUNCTION v1512 0x00551010
File_00503ab0 *__cdecl FUN_v1512_00551010(const CYString &name, bool buffered)
{
#if VERSION > 8
    int h = FUN_v1512_005019f0()->OpenName(*(const CYString *)Through((class Class_Stream_004c0dc0 *)&name), 0);        // (Through is FITTED for the order of the functions)
#else
    int h = FUN_v1512_005019f0()->OpenName(name, 0);
#endif
    if (h != -1) {
        Part_v1512 part;
        part.m_mode = 2;
        part.m_src = (void *)h;
        part.m_size = 0;
        part.m_buffered = buffered;
        return FUN_v1512_00550fa0(&part);
    }
    return 0;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00540c20 {
    int RowBytes() const;
    char m_00_[0x4];
    int m_04;
    char m_08_[0x4];
    unsigned short m_0c;
    unsigned short m_0e;
};
// FUNCTION v902 0x00540c20
int Part_v902_00540c20::RowBytes() const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return (m_0c * m_0e * m_04 + 31) / 32 * 4;
}
#endif
#else
// FUNCTION 0x00503d00
unsigned short __cdecl FUN_00503d00(unsigned file)
{
    FUN_00503840((File_00503ab0 *)file, (char *)&file, 2);
    return (unsigned short)file;
}

// FUNCTION 0x00503d20
unsigned __cdecl FUN_00503d20(unsigned file)
{
    FUN_00503840((File_00503ab0 *)file, (char *)&file, 4);
    return file;
}

// FUNCTION 0x00503d40
unsigned short __cdecl FUN_00503d40(unsigned file)
{
    FUN_00503840((File_00503ab0 *)file, (char *)&file, 2);
    return FUN_004d2f61((unsigned short)file);
}

// FUNCTION 0x00503d60
unsigned long __cdecl FUN_00503d60(unsigned file)
{
    FUN_00503840((File_00503ab0 *)file, (char *)&file, 4);
    return FUN_004d2f6e(file);
}

// FUNCTION 0x00503d80
unsigned char __cdecl FUN_00503d80(unsigned file)
{
    FUN_00503840((File_00503ab0 *)file, (char *)&file, 1);
    return (unsigned char)file;
}
#endif
