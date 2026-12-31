// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj355 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e94fb _malloc
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x0064d4b6 _free
#if VERSION >= 9
// FITTED: the text in front of <xutility>, about 36,050 to 37,550 by the front end's count
#include <tchar.h>
#include <time.h>
#include <sys/stat.h>
#include "rw/slist.h"  // FITTED: the order of the initializers
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "rw/tvdlist.h"
#include "cglib/CYString.h"
#include "engine/ChunkReaders.h"
#include <stddef.h>
#pragma hdrstop
#else
#if VERSION > 7
#include "rw/slist.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "rw/tvdlist.h"
#if VERSION > 8
#include "cglib/CYString.h"
#endif

extern "C" {
void *__cdecl malloc(unsigned int n);
#if VERSION > 7
void __cdecl free(void *p);
#endif
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned int n);
}

// A chunk entry of the first list; its tag is the first field, -1 stands for a value not given.
struct Entry_0053eb00 {
    int m_00;
    int m_04;
    int m_08[2];
};

// A chunk entry of the second list.
struct Entry_0053ee40 {
    int m_00;
    int m_04;
    int m_08[2];
    int m_10;
};

// The chunk reader/writer: two lists of entries.
#if VERSION > 8
// How a list of descriptions is read from a file of XML's form (the first) and written to one (the second), by the list's name. The
// names are made up.
struct Entry_v1522_1c {
    Entry_v1522_1c() { m_0c = 0; m_10[0] = 0; m_10[1] = 0; }
    CYString m_00;
    int m_0c;
    void *m_10[2];
};
struct Entry_v1522_54 {
    Entry_v1522_54() { m_0c = 0; m_10[0] = 0; m_10[1] = 0; }
    CYString m_00;
    int m_0c;
    void *m_10[2];
};
#endif
class Class_0053eb00 {
public:
    Class_0053eb00();
    ~Class_0053eb00();
    Entry_0053eb00 *FUN_0053ec90(int tag);
    bool FUN_0053ecc0(const Entry_0053eb00 *e);
    void FUN_0053ee00(int a, int b, int c, int d);
    Entry_0053ee40 *FUN_0053ee40(int tag);
    Entry_0053ee40 *FUN_0053ee70(unsigned int i);
    bool FUN_0053eeb0(const Entry_0053ee40 *e, int at);
    void FUN_0053f060(int a, int b, int c, int d, int e, int n);
    RWTValDlist<Entry_0053eb00 *> m_00;
#if VERSION > 8
    std::list<Entry_v1522_1c> v1522_1c;
    RWTValDlist<Entry_0053ee40 *> m_0c;
    std::list<Entry_v1522_54> v1522_54;
    Entry_v1522_1c *FUN_v1522_005ccf30(const char *name);
    Entry_v1522_54 *FUN_v1522_005ccfc0(const char *name);
    bool FUN_v1522_005cd710(const char *name, unsigned n, void *read);
    bool FUN_v1522_005cd7d0(const char *name, unsigned n, void *write);
#else
    RWTValDlist<Entry_0053ee40 *> m_0c;
#endif
};
#endif

// FUNCTION 0x0053eb00
Class_0053eb00::Class_0053eb00()
{
}

// FUNCTION 0x0053ebd0
Class_0053eb00::~Class_0053eb00()
{
#if VERSION > 7
#if VERSION > 8
    for (RWTValDlist<Entry_0053ee40 *>::iterator b = m_0c.begin(); b != m_0c.end(); ++b)
        free(*b);
    for (RWTValDlist<Entry_0053eb00 *>::iterator a = m_00.begin(); a != m_00.end(); ++a)
        free(*a);
#else
    RWTValDlist<Entry_0053ee40 *>::iterator b;
    for (b = m_0c.begin(); b != m_0c.end(); ++b)
        free(*b);
    RWTValDlist<Entry_0053eb00 *>::iterator a;
    for (a = m_00.begin(); a != m_00.end(); ++a)
        free(*a);
#endif
#endif
}

// FUNCTION 0x0053ec90
Entry_0053eb00 *Class_0053eb00::FUN_0053ec90(int tag)
{
    if (m_00.entries() != 0) {
#if VERSION > 8
        for (RWTValDlist<Entry_0053eb00 *>::iterator it = m_00.begin(); it != m_00.end(); ++it) {
#else
        RWTValDlist<Entry_0053eb00 *>::iterator it;
        for (it = m_00.begin(); it != m_00.end(); ++it) {
#endif
            if ((*it)->m_00 == tag)
                return *it;
        }
    }
    return 0;
}

#if VERSION > 8
#define COPY_PTR(to, from) *(void **)&to = *(void **)&from     // 2018 copies them as pointers and compares them as numbers
#else
#define COPY_PTR(to, from) to = from
#endif
// FUNCTION 0x0053ecc0
bool Class_0053eb00::FUN_0053ecc0(const Entry_0053eb00 *e)
{
    bool added = false;
    while (e->m_00 != 0) {
        Entry_0053eb00 *p = (Entry_0053eb00 *)malloc(sizeof(Entry_0053eb00));
        if (p != 0) {
            *p = *e;
            Entry_0053eb00 *old = FUN_0053ec90(p->m_00);
            if (old != 0) {
                if (p->m_04 != -1)
                    COPY_PTR(old->m_04, p->m_04);
                for (int i = 0; i < 2; i++) {
                    if (p->m_08[i] != -1)
                        COPY_PTR(old->m_08[i], p->m_08[i]);
                }
                added = true;
#if VERSION > 7
                free(p);
#endif
            } else {
                if (p->m_04 == -1)
                    p->m_04 = 0;
                for (int i = 0; i < 2; i++) {
                    if (p->m_08[i] == -1)
                        p->m_08[i] = 0;
                }
                m_00.append(p);
                added = true;
            }
        }
        e++;
    }
    return added;
}

// FUNCTION 0x0053ee00
void Class_0053eb00::FUN_0053ee00(int a, int b, int c, int d)
{
    Entry_0053eb00 k;
    k.m_00 = a;
    k.m_04 = b;
    k.m_08[0] = c;
    k.m_08[1] = d;
    FUN_0053ecc0(&k);
}

// FUNCTION 0x0053ee40
Entry_0053ee40 *Class_0053eb00::FUN_0053ee40(int tag)
{
    if (m_0c.entries() != 0) {
        for (RWTValDlist<Entry_0053ee40 *>::iterator it = m_0c.begin(); it != m_0c.end(); ++it) {
            if ((*it)->m_00 == tag)
                return *it;
        }
    }
    return 0;
}

// FUNCTION 0x0053ee70
Entry_0053ee40 *Class_0053eb00::FUN_0053ee70(unsigned int i)
{
    if (m_0c.entries() != 0 && i < m_0c.entries())
#if VERSION > 8
        return m_0c.at(i);
#else
        return m_0c[i];
#endif
    return 0;
}

// FUNCTION 0x0053eeb0
bool Class_0053eb00::FUN_0053eeb0(const Entry_0053ee40 *e, int at)
{
    bool added = false;
    while (e->m_00 != 0) {
        Entry_0053ee40 *p = (Entry_0053ee40 *)malloc(sizeof(Entry_0053ee40));
        if (p != 0) {
            FUN_004d2eeb(e, p, sizeof(Entry_0053ee40));
            Entry_0053ee40 *old = FUN_0053ee40(p->m_00);
            if (old != 0) {
                if (p->m_04 != -1)
                    COPY_PTR(old->m_04, p->m_04);
                for (int i = 0; i < 2; i++) {
                    if (p->m_08[i] != -1)
                        COPY_PTR(old->m_08[i], p->m_08[i]);
                }
                added = true;
#if VERSION > 7
                free(p);
#endif
            } else {
                if (p->m_04 == -1)
                    p->m_04 = 0;
                for (int i = 0; i < 2; i++) {
                    if (p->m_08[i] == -1)
                        p->m_08[i] = 0;
                }
                if (at == -1)
                    m_0c.append(p);
                else
                    m_0c.insertAt(at++, p);
                added = true;
            }
        }
        e++;
    }
    return added;
}

// FUNCTION 0x0053f060
void Class_0053eb00::FUN_0053f060(int a, int b, int c, int d, int e, int n)
{
    Entry_0053ee40 k;
    k.m_00 = a;
    k.m_04 = b;
    k.m_08[0] = c;
    k.m_08[1] = d;
    k.m_10 = e;
    FUN_0053eeb0(&k, n);
}
#if VERSION > 8
// FUNCTION v1522 0x005ccf30
Entry_v1522_1c *Class_0053eb00::FUN_v1522_005ccf30(const char *name)
{
    for (std::list<Entry_v1522_1c>::iterator it = v1522_1c.begin(); it != v1522_1c.end(); ++it) {
        if ((*it).m_00.compareTo(name, CYString::exact) == 0)
            return &*it;
    }
    return 0;
}

// FUNCTION v1522 0x005ccfc0
Entry_v1522_54 *Class_0053eb00::FUN_v1522_005ccfc0(const char *name)
{
    for (std::list<Entry_v1522_54>::iterator it = v1522_54.begin(); it != v1522_54.end(); ++it) {
        if ((*it).m_00.compareTo(name, CYString::exact) == 0)
            return &*it;
    }
    return 0;
}

// FUNCTION v1522 0x005cd710
bool Class_0053eb00::FUN_v1522_005cd710(const char *name, unsigned n, void *fn)
{
    if (name && *name) {
        Entry_v1522_1c *e = FUN_v1522_005ccf30(name);
        if (e == 0) {
            v1522_1c.push_back(Entry_v1522_1c());
            e = &v1522_1c.back();
            e->m_00 = name;
        }
        if (n <= 1)
            e->m_10[n] = fn;
        return true;
    }
    return false;
}

// FUNCTION v1522 0x005cd7d0
bool Class_0053eb00::FUN_v1522_005cd7d0(const char *name, unsigned n, void *fn)
{
    if (name && *name) {
        Entry_v1522_54 *e = FUN_v1522_005ccfc0(name);
        if (e == 0) {
            v1522_54.push_back(Entry_v1522_54());
            e = &v1522_54.back();
            e->m_00 = name;
        }
        if (n <= 1)
            e->m_10[n] = fn;
        return true;
    }
    return false;
}
#endif

