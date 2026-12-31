// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a handle to a reference counted object made by type id.
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Obj_004fe0d0 {
public:
#if VERSION >= V1_0_0_26
    virtual void v26_00();
#endif
    virtual void AddRef();
    virtual void Release();
};
extern "C" Obj_004fe0d0 *__cdecl FUN_004c33d0(int a, int type);

class Handle_004fe060 {
public:
    void FUN_004fe060();
    Handle_004fe060();
    Handle_004fe060(int type, int a);
    Handle_004fe060(Obj_004fe0d0 *p);
    ~Handle_004fe060();
    void FUN_004fe110();
    void FUN_004fe130(int type, int a);
    void FUN_004fe170(Obj_004fe0d0 *p);
    int m_00;
    Obj_004fe0d0 *m_04;
};

// AT 0x004c33d0 _FUN_004c33d0
// FUNCTION 0x004fe060
void Handle_004fe060::FUN_004fe060()
{
    m_04 = 0;
    m_00 = 0;
}

// FUNCTION 0x004fe070
Handle_004fe060::Handle_004fe060()
{
    m_04 = 0;
    m_00 = 0;
}

#if VERSION > 8
// FUNCTION 0x004fe1a0
Handle_004fe060::~Handle_004fe060()
{
    if (m_04)
        m_04->Release();
    m_04 = 0;
    m_00 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fe080
Handle_004fe060::Handle_004fe060(int type, int a)
{
    m_04 = 0;
    m_00 = 0;
    Obj_004fe0d0 *p = 0;
    if (type && type != -1)
        p = FUN_004c33d0(a, type);
    if (m_04)
        m_04->Release();
    m_00 = type;
    m_04 = p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fe0d0
Handle_004fe060::Handle_004fe060(Obj_004fe0d0 *p)
{
    m_04 = 0;
    m_00 = 0;
    if (p)
        p->AddRef();
    if (m_04)
        m_04->Release();
    m_04 = p;
    m_00 = 0;
}
#endif

// FUNCTION 0x004fe110
void Handle_004fe060::FUN_004fe110()
{
    if (m_04)
        m_04->Release();
    m_04 = 0;
    m_00 = 0;
}

// FUNCTION 0x004fe130
void Handle_004fe060::FUN_004fe130(int type, int a)
{
    Obj_004fe0d0 *p = 0;
    if (type && type != -1)
        p = FUN_004c33d0(a, type);
    if (m_04)
        m_04->Release();
    m_00 = type;
    m_04 = p;
}

// FUNCTION 0x004fe170
void Handle_004fe060::FUN_004fe170(Obj_004fe0d0 *p)
{
    if (p)
        p->AddRef();
    if (m_04)
        m_04->Release();
    m_04 = p;
    m_00 = 0;
}

#if VERSION > 8
// FUNCTION 0x004fe080
Handle_004fe060::Handle_004fe060(int type, int a)
{
    m_04 = 0;
    m_00 = 0;
    Obj_004fe0d0 *p = 0;
    if (type && type != -1)
        p = FUN_004c33d0(a, type);
    if (m_04)
        m_04->Release();
    m_00 = type;
    m_04 = p;
}

// FUNCTION 0x004fe0d0
Handle_004fe060::Handle_004fe060(Obj_004fe0d0 *p)
{
    m_04 = 0;
    m_00 = 0;
    if (p)
        p->AddRef();
    if (m_04)
        m_04->Release();
    m_04 = p;
    m_00 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fe1a0
Handle_004fe060::~Handle_004fe060()
{
    if (m_04)
        m_04->Release();
    m_04 = 0;
    m_00 = 0;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00573330 {
    void Clear(int mask);
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x00573330
void Part_v902_00573330::Clear(int mask)
{
    m_04 &= ~mask;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00573340 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x00573340
int Part_v902_00573340::Get() const
{
    return m_0c & 1;
}
#endif
