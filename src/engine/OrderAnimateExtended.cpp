// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT v26 0x0059f620 ??1OrderAnimate@@UAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x0054b040 ??0OrderAnimate@@QAE@XZ
// AT 0x0054b0d0 ??1OrderAnimate@@UAE@XZ
// AT 0x0054b480 ?Update@OrderAnimate@@UAEHHHH@Z
// AT 0x0054b0e0 ?FUN_0054b0e0@OrderAnimate@@QAEHPAVClass_004c0d80@@@Z
// AT 0x0054b170 ?FUN_0054b170@OrderAnimate@@QAEHPAVClass_004c0d80@@@Z
// AT 0x0054b210 ?FUN_0054b210@OrderAnimate@@QAEXPAVClass_005e5bcc@@@Z
// AT 0x0054b350 ?FUN_0054b350@OrderAnimate@@QAEXPAVClass_0057c720@@@Z
// AT 0x0054b3e0 ?FUN_0054b3e0@OrderAnimate@@QAEXPAVClass_005e5bcc@@@Z
// AT v26 0x005b7770 ??GVec3_v26_005b7770@@QBE?AU0@XZ
// AT v26 0x005b77c0 ??_GOrderAnimateExtended@@UAEPAXI@Z
// AT v26 0x005b77e0 ??1OrderAnimateExtended@@UAE@XZ
// AT v26 0x005b7900 ?Save4@OrderAnimateExtended@@UAEXPAVClass_0057c720@@@Z
// Object OrderAnimateExtended of the link (config/1.0.0.4/sources.tsv): Order Animate Extended.
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

#if VERSION == V1_0_0_26 || VERSION == V1_1_0_7 || VERSION == V1_1_0_11     // (the later compilers write no copy of it)
struct Vec3_v26_005b7770 {
    Vec3_v26_005b7770(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3_v26_005b7770(const Vec3_v26_005b7770 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3_v26_005b7770 operator-() const;
    float x, y, z;
};

// FUNCTION v26 0x005b7770
Vec3_v26_005b7770 Vec3_v26_005b7770::operator-() const
{
    return Vec3_v26_005b7770(-x, -y, -z);
}
#endif

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
    void FUN_004c0d80();
    void FUN_004c0630();
    int FUN_004c0e50(int *v);
    int FUN_004c07a0(int v);
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c720(void *p);
#if VERSION >= V1_0_0_26
#endif
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual int Update(int a, int b, int c);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    char m_1c[8];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    int m_28;
#else
    int m_24;
    int m_28;
    char m_2c[0x30];
#endif
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

class OrderAnimate : public OrderEntry {
public:
    OrderAnimate();
    virtual ~OrderAnimate();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual int Update(int a, int b, int c);

    int FUN_0054b0e0(Class_004c0d80 *ar);
    int FUN_0054b170(Class_004c0d80 *ar);
    void FUN_0054b210(Class_005e5bcc *os);
    void FUN_0054b350(Class_0057c720 *ar);
    void FUN_0054b3e0(Class_005e5bcc *os);

#if VERSION >= V1_0_0_26
    char m_5c[0x28];
#else
    char m_5c[0x50];
#endif
};


class OrderAnimateExtended : public OrderAnimate {
public:
    OrderAnimateExtended();
    virtual ~OrderAnimateExtended();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual int Update(int a, int b, int c);

    int m_ac;
    int m_b0;
};

// FUNCTION 0x0059b460
OrderAnimateExtended::OrderAnimateExtended()
{
    m_ac = 0;
#if VERSION >= V1_0_0_26
    m_b0 = 0;
#endif
}

// FUNCTION 0x0059b4a0
OrderAnimateExtended::~OrderAnimateExtended()
{
}

// FUNCTION 0x0059b4b0
void OrderAnimateExtended::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50(&version);
#else
    s->m_00->FUN_005e592c(&version, 4);
#endif
    if (!OrderAnimate::FUN_0054b0e0(s)) {
        if (!s->FUN_004c0e50(&m_ac))
            s->FUN_004c0e50(&m_b0);
    }
    s->FUN_004c0d80();
}

// FUNCTION 0x0059b500
void OrderAnimateExtended::Save(Class_004c0d80 *ar)
{
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(1);
    if (!OrderAnimate::FUN_0054b170(ar)) {
        if (!ar->FUN_004c07a0(m_ac))
            ar->FUN_004c07a0(m_b0);
    }
    ar->FUN_004c0630();
#else
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    if (!OrderAnimate::FUN_0054b170(ar)) {
        if (!ar->FUN_004c07a0(m_ac))
            ar->FUN_004c07a0(m_b0);
    }
    ar->FUN_004c0630();
#endif
}

// FUNCTION 0x0059b560
void OrderAnimateExtended::Dump(Class_005e5bcc *os)
{
    OrderAnimate::FUN_0054b210(os);
    *os << "Order Animate Extended:\n";
    *os << "_lparam1: " << (long)m_ac << "\n";
    *os << "_lparam2: " << (long)m_b0 << "\n";
}

// FUNCTION 0x0059b5d0
void OrderAnimateExtended::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    OrderAnimate::FUN_0054b350(s);
    s->FUN_v1512_00512ca0(m_ac);
    s->FUN_v1512_00512ca0(m_b0);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderAnimate::FUN_0054b350(s);
    s->FUN_0057c740(&m_ac);
#if VERSION >= V1_0_0_26
    s->FUN_0057c740(&m_b0);
#endif
#endif
}

// FUNCTION 0x0059b620
void OrderAnimateExtended::Print(Class_005e5bcc *os)
{
    OrderAnimate::FUN_0054b3e0(os);
    FUN_004bb4c0(os, "\r\nOrder Animate Extended");
    FUN_004bb4c0(os, "\r\n _lparam1: %d", m_ac);
    FUN_004bb4c0(os, "\r\n _lparam2: %d", m_b0);
}

// FUNCTION 0x0059b670
int OrderAnimateExtended::Update(int a, int b, int c)
{
    return OrderAnimate::Update(a, b, c);
}
