// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a handle to a loaded resource and its id.

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// The archive (src/cglib/Archives.cpp).
class Class_004c0630 {
public:
    int FUN_004c0ba0(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

class Class_005016b0 {
public:
    void FUN_005016b0(Class_004c0630 *ar, int kind);
};
extern Class_005016b0 gH_00697c04;

extern "C" void *__cdecl FUN_004f40d0(int a, int id);
extern "C" void __cdecl FUN_004f4120(void *p);

class Handle_005004e0 {
public:
    Handle_005004e0();
    void FUN_005004f0();
    void FUN_00500520(const Handle_005004e0 *o);
    void FUN_00500580();
#if VERSION >= V1_0_0_26
    void FUN_v26_00510640();
#endif
    bool FUN_005005a0(int id);
    void FUN_00500600();
    void FUN_00500630(Class_004c0630 *ar);
    void *m_00;
    int m_04;
};

// AT 0x004f40d0 _FUN_004f40d0
// AT 0x004f4120 _FUN_004f4120
// AT v26 0x00510640 ?FUN_00500580@Handle_005004e0@@QAEXXZ
// FUNCTION 0x005004e0
Handle_005004e0::Handle_005004e0()
{
    m_04 = 0;
    m_00 = 0;
}

#if VERSION <= 8
// FUNCTION 0x005004f0
void Handle_005004e0::FUN_005004f0()
{
    if (m_00)
        FUN_004f4120(m_00);
    m_00 = 0;
    m_04 = -1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00500520
void Handle_005004e0::FUN_00500520(const Handle_005004e0 *o)
{
#if VERSION > 8
    FUN_005005a0(o->m_04);
#else
    int id = o->m_04;
    if (id && id != -1) {
        if (m_04 != id) {
            void *p = FUN_004f40d0(0, id);
            if (m_00)
                FUN_004f4120(m_00);
            m_00 = p;
            m_04 = id;
        }
    } else {
        if (m_00)
            FUN_004f4120(m_00);
        m_00 = 0;
    }
#endif
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00500580
void Handle_005004e0::FUN_00500580()
{
    if (m_00)
        FUN_004f4120(m_00);
    m_00 = 0;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00510640
void Handle_005004e0::FUN_v26_00510640()
{
    if (m_00)
        FUN_004f4120(m_00);
    m_00 = 0;
}

#endif
// FUNCTION 0x005005a0
bool Handle_005004e0::FUN_005005a0(int id)
{
    if (id && id != -1) {
        if (m_04 != id) {
            void *p = FUN_004f40d0(0, id);
            if (m_00)
                FUN_004f4120(m_00);
            m_00 = p;
            m_04 = id;
            if (p == 0)
                return false;
        }
    } else {
        if (m_00)
            FUN_004f4120(m_00);
        m_00 = 0;
    }
    return true;
}

#if VERSION > 8
struct Part_v1522_00690ad0 {
    bool Load();
    void *m_00;
    int m_04;
};
// FUNCTION v1522 0x00690ad0
bool Part_v1522_00690ad0::Load()
{
    if (m_04 != 0 && m_04 != -1) {
        if (m_00 == 0)
            m_00 = FUN_004f40d0(0, m_04);
        if (m_00 != 0)
            return true;
    }
    return false;
}
#endif

// FUNCTION 0x00500600
void Handle_005004e0::FUN_00500600()
{
    if (m_00)
        FUN_004f4120(m_00);
    m_00 = 0;
    m_04 = -1;
}

// FUNCTION 0x00500630
void Handle_005004e0::FUN_00500630(Class_004c0630 *ar)
{
    if (m_04) {
        ar->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(ar, 0x12);
        ar->FUN_004c0c20();
        ar->FUN_004c0ba0(m_04);
        ar->FUN_004c0c70();
    }
}

#if VERSION > 8
// FUNCTION 0x005004f0
void Handle_005004e0::FUN_005004f0()
{
    if (m_00)
        FUN_004f4120(m_00);
    m_00 = 0;
    m_04 = -1;
}

// FUNCTION 0x00500520
void Handle_005004e0::FUN_00500520(const Handle_005004e0 *o)
{
#if VERSION > 8
    FUN_005005a0(o->m_04);
#else
    int id = o->m_04;
    if (id && id != -1) {
        if (m_04 != id) {
            void *p = FUN_004f40d0(0, id);
            if (m_00)
                FUN_004f4120(m_00);
            m_00 = p;
            m_04 = id;
        }
    } else {
        if (m_00)
            FUN_004f4120(m_00);
        m_00 = 0;
    }
#endif
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_00690bb0 {
    int Get() const;
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v1522 0x00690bb0
int Part_v1522_00690bb0::Get() const
{
    return m_04;
}
#endif
