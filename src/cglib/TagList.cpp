// CL_FLAGS: /O2 /GX /Ob2 /YX
// The list of a map layer's marks: an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v26 0x00539880 ??0TagList_v26_00539880@@QAE@PAVStream_004c0630@@@Z
// AT v26 0x005398a0 ??0TagList_v26_00539880@@QAE@ABV0@@Z
// AT v26 0x005398f0 ??4TagList_v26_00539880@@QAEAAV0@ABV0@@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "cglib/taglist.h"
#pragma hdrstop

extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned int n);

class Stream_004c0630 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c0e50(int *v);
    int FUN_004c0630();
    int FUN_004c07a0(int v);
    int FUN_004c08f0(void *buf, int n);
};



// A mark as the file has it.
struct FileTag_005397b0 {
    unsigned m_00;
    int m_04;
    int m_08, m_0c, m_10;
    int m_14, m_18, m_1c;
};

// FUNCTION v26 0x005397b0
bool Tag_v26_005397b0::FUN_v26_005397b0(Stream_004c0630 *s)
{
    FileTag_005397b0 f;
    s->FUN_004c0dc0(&f, sizeof(f));
    m_00 = f.m_00;
    m_04 = f.m_04;
    m_08 = f.m_14;
    m_0c = f.m_18;
    m_10 = f.m_1c;
    m_14 = f.m_08;
    m_18 = f.m_0c;
    m_1c = f.m_10;
    return s->FUN_004c0d80() == 0;
}

// FUNCTION v26 0x00539820
bool Tag_v26_005397b0::FUN_v26_00539820(Stream_004c0630 *s)
{
    FileTag_005397b0 f;
    f.m_00 = m_00;
    f.m_04 = m_04;
    f.m_14 = m_08;
    f.m_18 = m_0c;
    f.m_1c = m_10;
    f.m_08 = m_14;
    f.m_0c = m_18;
    f.m_10 = m_1c;
    s->FUN_004c08f0(&f, sizeof(f));
    return s->FUN_004c0630() == 0;
}

// FUNCTION v26 0x00539880
TagList_v26_00539880::TagList_v26_00539880(Stream_004c0630 *s)
{
    m_00 = 0;
    m_04 = 0;
    FUN_v26_00539b50(s);
}

// FUNCTION v26 0x005398a0
TagList_v26_00539880::TagList_v26_00539880(const TagList_v26_00539880 &o)
{
    m_00 = o.m_00;
    if (m_00 != 0) {
        m_04 = new Tag_v26_005397b0[m_00];
        FUN_004d2eeb(o.m_04, m_04, m_00 * sizeof(Tag_v26_005397b0));
    } else {
        m_04 = 0;
    }
}

// FUNCTION v26 0x005398f0
TagList_v26_00539880 &TagList_v26_00539880::operator=(const TagList_v26_00539880 &o)
{
    if (m_04 != 0)
        delete[] m_04;
    m_00 = o.m_00;
    if (m_00 != 0) {
        m_04 = new Tag_v26_005397b0[m_00];
        FUN_004d2eeb(o.m_04, m_04, m_00 * sizeof(Tag_v26_005397b0));
    } else {
        m_04 = 0;
    }
    return *this;
}

// FUNCTION v26 0x00539950
void TagList_v26_00539880::FUN_v26_00539950(const Tag_v26_005397b0 &t)
{
    Tag_v26_005397b0 *p = new Tag_v26_005397b0[m_00 + 1];
    if (m_00 != 0)
        FUN_004d2eeb(m_04, p, m_00 * sizeof(Tag_v26_005397b0));
    p[m_00] = t;
    m_00++;
    if (m_04 != 0)
        delete[] m_04;
    m_04 = p;
}

// FUNCTION v26 0x005399b0
void TagList_v26_00539880::FUN_v26_005399b0(int at, const Tag_v26_005397b0 &t)
{
    if (at < 0 || at > m_00)
        at = m_00;
    Tag_v26_005397b0 *p = new Tag_v26_005397b0[m_00 + 1];
    if (m_00 != 0) {
        FUN_004d2eeb(m_04, p, at * sizeof(Tag_v26_005397b0));
        if (m_00 - at > 0)
            FUN_004d2eeb(m_04 + at, p + at + 1, (m_00 - at) * sizeof(Tag_v26_005397b0));
    }
    p[at] = t;
    m_00++;
    if (m_04 != 0)
        delete[] m_04;
    m_04 = p;
}

// FUNCTION v26 0x00539a50
void TagList_v26_00539880::FUN_v26_00539a50(int at)
{
    if (at >= 0 && at < m_00) {
        m_00--;
        if (m_00 > 0) {
            Tag_v26_005397b0 *p = new Tag_v26_005397b0[m_00];
            FUN_004d2eeb(m_04, p, at * sizeof(Tag_v26_005397b0));
            if (m_00 - at > 0)
                FUN_004d2eeb(m_04 + at + 1, p + at, (m_00 - at) * sizeof(Tag_v26_005397b0));
            if (m_04 != 0)
                delete[] m_04;
            m_04 = p;
        } else {
            if (m_04 != 0)
                delete[] m_04;
            m_04 = 0;
        }
    }
}

// FUNCTION v26 0x00539af0
Tag_v26_005397b0 *TagList_v26_00539880::FUN_v26_00539af0(int v)
{
    Tag_v26_005397b0 *p = m_04;
    int n = m_00;
    while (n--) {
        if (p->m_04 == v)
            return p;
        p++;
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION v26 0x00539b20
Tag_v26_005397b0 *TagList_v26_00539880::FUN_v26_00539b20(unsigned id)
{
    Tag_v26_005397b0 *p = m_04;
    int n = m_00;
    while (n--) {
        if (p->m_00 >> 24 == id)
            return p;
        p++;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00539b50
bool TagList_v26_00539880::FUN_v26_00539b50(Stream_004c0630 *s)
{
    if (s->FUN_004c0e50(&m_00) == 0 && m_00 != 0) {
        if (m_04 != 0)
            delete[] m_04;
        m_04 = new Tag_v26_005397b0[m_00];
        for (int i = 0; i < m_00; i++) {
            if (s->FUN_004c0d80() != 0)
                break;
            m_04[i].FUN_v26_005397b0(s);
            Tag_v26_005397b0 *t = &m_04[i];
            t->m_00 = t->m_00 & 0xffffff | i << 24;
        }
    }
    return s->FUN_004c0d80() == 0;
}
#endif

// FUNCTION v26 0x00539c50
bool TagList_v26_00539880::FUN_v26_00539c50(Stream_004c0630 *s)
{
    if (s->FUN_004c07a0(m_00) == 0) {
        for (int i = 0; i < m_00; i++) {
            if (s->FUN_004c0630() != 0)
                break;
            m_04[i].FUN_v26_00539820(s);
        }
    }
    return s->FUN_004c0630() == 0;
}
#endif

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_006a7760 {
    void f(int a);
    unsigned m;
};

#if PROGRAM_OF_9 == 1
// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_00478a10 {
    int Get() const;
    char m_00_[0x3];
    unsigned char m_03;
};
// FUNCTION v901 0x00478a10
int Part_v901_00478a10::Get() const
{
    return m_03;
}

#endif
// FUNCTION v1522 0x006a7760
void Small_v1522_006a7760::f(int a)
{
    m = m & 0xffffff | a << 24;
}
#endif

#if VERSION > 8
// FUNCTION v26 0x00539b20
Tag_v26_005397b0 *TagList_v26_00539880::FUN_v26_00539b20(unsigned id)
{
    Tag_v26_005397b0 *p = m_04;
    int n = m_00;
    while (n--) {
        if (p->m_00 >> 24 == id)
            return p;
        p++;
    }
    return 0;
}

// FUNCTION v26 0x00539b50
bool TagList_v26_00539880::FUN_v26_00539b50(Stream_004c0630 *s)
{
    if (s->FUN_004c0e50(&m_00) == 0 && m_00 != 0) {
        if (m_04 != 0)
            delete[] m_04;
        m_04 = new Tag_v26_005397b0[m_00];
        for (int i = 0; i < m_00; i++) {
            if (s->FUN_004c0d80() != 0)
                break;
            m_04[i].FUN_v26_005397b0(s);
            Tag_v26_005397b0 *t = &m_04[i];
            t->m_00 = t->m_00 & 0xffffff | i << 24;
        }
    }
    return s->FUN_004c0d80() == 0;
}
#endif
