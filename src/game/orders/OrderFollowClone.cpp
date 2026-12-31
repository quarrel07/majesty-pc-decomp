// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// Object obj167 of the link (config/1.0.0.4/sources.tsv): OrderFollowClone.
#include "common/version.h"

#include <iostream>
#if VERSION > 8
#include "game/orders/orderfollowclone_v1522.h"
#endif
#include "common/angle.h"

// Classes not identified yet, named after their first known function. Only the members used here are declared.
// A thiscall function of another class is declared as a member named FUN_<address>.
class Class_Actor;
class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
#if VERSION >= V1_0_0_26
    char v26_00[0x38];
#endif
    Class_005e592c *m_00;
    void FUN_004c0d80();
    void FUN_004c0630();
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    int FUN_v26_004cdd00(unsigned int *p);
#endif
};

#if VERSION >= V1_0_0_26
class Class_004c0630 {          // a stream being written
public:
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0750(int v);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_004c0630();
};

class Triple_v26_004d4750 {     // three numbers stored in one block
public:
    int FUN_v26_004d4750(Class_004c0d80 *in);
    int FUN_v26_004d4710(Class_004c0630 *out);
};
#endif

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
#if VERSION >= V1_0_0_26
    void FUN_0057c7f0(void *p);
#endif
    void FUN_0057c720(void *p);
    void FUN_0057c820(void *p);
    void FUN_0057c7b0(void *p);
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
};
#endif

#if VERSION <= 8
// The base class of every order. Its members beyond the ones used here are not identified yet.
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Actor *a, int b, int c);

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
#endif

#if VERSION <= 8
extern "C" int gG_006fa894;
#endif
extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

class OrderFollowClone;
#if VERSION <= 8
struct Vec3 {
    int x;
    int y;
    int z;
};
#endif

// A sub-object of an actor with many virtual functions; only slots 9, 23, 25, 29 and 30 are used here.
class Class_Sub {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); 
#if VERSION < V1_0_0_26
    virtual void V07(); virtual void V08();
#endif
    virtual int *Slot9(int a, int b);
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); 
#if VERSION < V1_0_0_26
    virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22();
#endif
    virtual void Slot23();
    virtual void V24();
#if VERSION >= V1_0_0_26
    virtual void v26_19();
#endif
    virtual void Slot25(int a, int b);
    virtual void V26(); 
#if VERSION < V1_0_0_26
    virtual void V27(); virtual void V28();
#endif
    virtual void Slot29(int a, int b);
    virtual void Slot30(int a, int b);
};


// An actor; only the members used here are declared (the member at +0x84 is another actor).
class Class_Actor {
public:
    Class_Actor *FUN_00540ce0(int id);
    void FUN_0042ccc0(int a, int b);
    void FUN_0042c260();
    void FUN_0054bfa0(Vec3 *v);
    Vec3 *FUN_0054bd50(Vec3 *out);

    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25();
    virtual void Slot26(int flag);

#if VERSION > 8
    char m_04[0x24];
    Class_Sub *m_18;
#else
    char m_04[0x14];
    Class_Sub *m_18;
#endif
    char m_1c[0x44];
    int m_60;
    char m_64[8];
    int m_6c;
    char m_70[0x14];
    Class_Actor *m_84;
};


// An object with many virtual functions; only slot 97 is used here.
class Class_Unit {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65();
    virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71();
    virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77();
    virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89();
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96();
    virtual void Slot97(int a, OrderFollowClone *o);
};


#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
extern "C" void FUN_00554a80(Class_Actor *a, int b, OrderEntry *o);
#endif
extern "C" OrderFollowClone *FUN_005551f0(Class_Unit *u, int a, int b);
extern "C" void FUN_005551c0(Class_Unit *u);

class OrderFollowClone : public OrderEntry {
public:
    OrderFollowClone();
    virtual ~OrderFollowClone();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Actor *a, int b, int c);

    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
};

#if VERSION > 8
// Where the actor stands: returned by value, and copied by its own constructor.
struct Spot_v26_00497370 {
    Spot_v26_00497370(const Spot_v26_00497370 &p) { x = p.x; y = p.y; z = p.z; }
    int x, y, z;
};
// The order as its maker sees it (named after what Dump calls the fields of the finished order: _targetID, _oldSet, _oldDir, _oldFrame).
class Order_v26_00497370 : public OrderEntry {
public:
    // FUNCTION v1522 0x004dec90
    void SetTarget(int id) { m_38 = id; }
    // FUNCTION v1522 0x004deca0
    void SetSet(int set) { m_48 = set; }
    // FUNCTION v1522 0x004decb0
    void SetDir(int dir) { m_4c = dir; }
    // FUNCTION v1522 0x004decc0
    void SetFrame(int frame) { m_50 = frame; }
    // FUNCTION v1522 0x004def90
    void FUN_v26_0049af90(Spot_v26_00497370 at) { *(Point3 *)m_3c = Point3(*(const Fix *)&at.x, *(const Fix *)&at.y, *(const Fix *)&at.z); }
    int m_34;
    int m_38;
    char m_3c[0xc];
    int m_48, m_4c, m_50;
};
#endif

#if VERSION <= 8
// FUNCTION 0x00496e50
OrderFollowClone::OrderFollowClone()
{
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00496e50
OrderFollowClone::OrderFollowClone()
{
    if (0) OrderFollowClone::Print(0);        // FITTED: no code; the constructor stands behind the functions that use the inline ones
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
}
#endif

// FUNCTION 0x00496ea0
OrderFollowClone::~OrderFollowClone()
{
}

// FUNCTION 0x00496eb0
#if VERSION >= V1_0_0_26
void OrderFollowClone::Load(Class_004c0d80 *s)
{
    unsigned long version;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    s->FUN_004c0e00(&m_60);
    ((Triple_v26_004d4750 *)&m_64)->FUN_v26_004d4750(s);
    s->FUN_004c0e00(&m_70);
    s->FUN_004c0e50((unsigned long *)&m_74);
    s->FUN_004c0e50((unsigned long *)&m_78);
    s->FUN_004c0d80();
}
#else
void OrderFollowClone::Load(Class_004c0d80 *s)
{
    int version;
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 12);
    s->m_00->FUN_005e592c(&m_70, 4);
    s->m_00->FUN_005e592c(&m_74, 4);
    s->m_00->FUN_005e592c(&m_78, 4);
    s->FUN_004c0d80();
}
#endif

// FUNCTION 0x00496f30
#if VERSION >= V1_0_0_26
void OrderFollowClone::Save(Class_004c0d80 *ar)
{
    Class_004c0630 *out = (Class_004c0630 *)ar;
    out->FUN_004c07a0(1);
    OrderEntry::FUN_00554910(ar);
    out->FUN_v26_004cd470(m_5c);
    out->FUN_004c0750(m_60);
    ((Triple_v26_004d4750 *)&m_64)->FUN_v26_004d4710(out);
    out->FUN_004c0750(m_70);
    out->FUN_004c07a0(m_74);
    out->FUN_004c07a0(m_78);
    out->FUN_004c0630();
}
#else
void OrderFollowClone::Save(Class_004c0d80 *ar)
{
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 4);
    ar->m_00->FUN_005e59b4(&m_64, 12);
    ar->m_00->FUN_005e59b4(&m_70, 4);
    ar->m_00->FUN_005e59b4(&m_74, 4);
    ar->m_00->FUN_005e59b4(&m_78, 4);
    ar->FUN_004c0630();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00496fc0
void OrderFollowClone::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
#if VERSION > 8
    *os << "Order Follow Clone:\n";
    *os << "_info: " << (unsigned long)m_5c << "\n";
    *os << "_targetID: " << (unsigned long)m_60 << "\n";
    const Vec3 &at = *(Vec3 *)&m_64;
    *os << "_oldPos: (" << ((const Fix *)&at.x)->Int() << "," << at.Y() << "," << at.Z() << ")\n";
    *os << "_oldSet: " << (unsigned long)m_70 << "\n";
    *os << "_oldDir: " << (long)m_74 << "\n";
    *os << "_oldFrame: " << (long)m_78 << "\n";
#else
    os->FUN_005e5bcc("Order Follow Clone:\n");
#if VERSION >= V1_0_0_26
    os->FUN_005e5bcc("_info: ").FUN_005e60a9(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_targetID: ").FUN_005e60a9(m_60).FUN_005e5bcc("\n");
#else
    os->FUN_005e5bcc("_info: ").FUN_005e614d(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_targetID: ").FUN_005e614d(m_60).FUN_005e5bcc("\n");
#endif
    os->FUN_005e5bcc("_oldPos: (").FUN_005e59f7(m_64 >> 16).FUN_005e5bcc(",").FUN_005e59f7(m_68 >> 16).FUN_005e5bcc(",").FUN_005e59f7(m_6c >> 16).FUN_005e5bcc(")\n");
    os->FUN_005e5bcc("_oldSet: ").FUN_005e60a9(m_70).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_oldDir: ").FUN_005e614d(m_74).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_oldFrame: ").FUN_005e614d(m_78).FUN_005e5bcc("\n");
#endif
}
#endif

// FUNCTION 0x004970f0
void OrderFollowClone::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00513250(&m_64);
    s->FUN_v1512_00512ca0(m_70);
    s->FUN_v1512_00512ca0(m_74);
    s->FUN_v1512_00512ca0(m_78);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7f0(&m_5c);
    s->FUN_0057c7b0(&m_60);
#else
    s->FUN_0057c740(&m_5c);
    s->FUN_0057c740(&m_60);
#endif
    s->FUN_0057c820(&m_64);
    s->FUN_0057c7b0(&m_70);
    s->FUN_0057c740(&m_74);
    s->FUN_0057c740(&m_78);
#endif
}

#if VERSION <= 8
// FUNCTION 0x00497170
void OrderFollowClone::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Follow Clone");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_60);
#if VERSION > 8
    FUN_004bb4c0(os, "\r\n _oldPos: (%f,%f,%f)", (double)(float)(m_64 * (1.0f / 65536.0f)), (double)(float)(m_68 * (1.0f / 65536.0f)), (double)(float)(m_6c * (1.0f / 65536.0f)));
#else
    FUN_004bb4c0(os, "\r\n _oldPos: (%f,%f,%f)", (double)((float)m_64 * (1.0f / 65536.0f)), (double)((float)m_68 * (1.0f / 65536.0f)), (double)((float)m_6c * (1.0f / 65536.0f)));
#endif
    FUN_004bb4c0(os, "\r\n _oldSet: %d", m_70);
    FUN_004bb4c0(os, "\r\n _oldDir: %d", m_74);
    FUN_004bb4c0(os, "\r\n _oldFrame: %d", m_78);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00497220
bool OrderFollowClone::Update(Class_Actor *a, int b, int c)
{
    Class_Actor *mgr = a->m_84;
    if (c == 0) {
        Class_Actor *found = mgr->FUN_00540ce0(m_60);
        if (a->m_6c != found->m_6c)
            a->FUN_0042ccc0(found->m_6c, 0);
        a->FUN_0042c260();
#if VERSION > 8
        {
#else
        if (found != 0) {
#endif
            Vec3 *pos = (Vec3 *)&m_64;
            a->FUN_0054bfa0(pos);
            Class_Sub *sub = a->m_18;
            sub->Slot30(m_70, 0);
            sub->Slot25(0, m_74);
            sub->Slot29(0, m_78);
            sub->Slot23();
            Vec3 tmp;
            Vec3 *p = found->FUN_0054bd50(&tmp);
            pos->x = p->x;
            pos->y = p->y;
            pos->z = p->z;
            int *r = found->m_18->Slot9(0, 0);
#if VERSION >= V1_0_0_26
            // From 1.0.0.26 on the record holds two of them as shorts further on.
            m_70 = r[2];
            m_74 = ((short *)r)[0x10];
            m_78 = ((short *)r)[0x12];
#else
            m_70 = r[1];
            m_74 = r[2];
            m_78 = r[3];
#endif
#if VERSION > 8
            a->Slot26(*a->FUN_0054bd50(&tmp) != *pos);
            m_08 = gG_006fa894;
            m_0c = m_14;
        }
#else
            p = a->FUN_0054bd50(&tmp);
            int same;
            if (p->x == pos->x && p->y == pos->y && p->z == pos->z)
                same = 1;
            else
                same = 0;
            a->Slot26((bool)!(char)same);     // trick: the (char) cast only forces 'test al,al'; plain !same gave 'test eax,eax' (1 byte)
            int *stamp = &m_08;
            *stamp = gG_006fa894;
            m_0c = m_14;
            return true;
        }
        FUN_00554a80(a, b, this);
#endif
    }
    return true;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// Where the actor stands: returned by value, and copied by its own constructor.
struct Spot_v26_00497370 {
    Spot_v26_00497370(const Spot_v26_00497370 &p) { x = p.x; y = p.y; z = p.z; }
    int x, y, z;
};
#endif
#if VERSION > 8
#define Frame_v26_00497370 Info_0058bfe0
#else
class Frame_v26_00497370 {
public:
    char m_00[8];
    int m_08;
    char m_0c[0x14];
    short m_20;
    char m_22[2];
    short m_24;
};
#endif
class Sub_v26_00497370 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06();
    virtual Frame_v26_00497370 *v07(int a, int b);
};
#if VERSION <= 8
// The order's flags and whom it is for are reached through one pointer of their own. That these fields are a part
// with a type of its own is inferred.
struct Part_v26_00497370 {
    int m_00;                           // the flags
    char m_04[0x14];
    int m_18;
    int m_1c;
    int m_20;
};
class Order_v26_00497370 {
public:
    void FUN_v26_0049af90(Spot_v26_00497370 at);
    char m_00[0x10];
    int m_10, m_14;
    Part_v26_00497370 m_18;
    char m_3c[0xc];
    int m_48, m_4c, m_50;
};
#endif
class Unit_v26_00497370 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96(); virtual void v97();
    virtual Order_v26_00497370 *v98(int code);
    virtual void v99(int a, Order_v26_00497370 *o);
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105();
};
class Actor_v26_00497370 {
public:
    Spot_v26_00497370 FUN_0054bd50();
};
class Handler_v26_00497370 {
public:
    bool FUN_00497370(Unit_v26_00497370 *u, Class_Actor *src, int a, int b);
};

#if VERSION <= 8
// AT v26 0x0054bd50 ?FUN_0054bd50@Class_Actor@@QAEPAUVec3@@PAU2@@Z
// AT v26 0x0054bd50 ?FUN_0054bd50@Actor_v26_00497370@@QAE?AUSpot_v26_00497370@@XZ
// FUNCTION 0x00497370
bool Handler_v26_00497370::FUN_00497370(Unit_v26_00497370 *u, Class_Actor *src, int a, int b)
{
    bool done = false;
    if (u != 0) {
        Order_v26_00497370 *o = u->v98(0x4000);
        u->v105();
#if VERSION > 8
        o->m_10 = 0x4000;
        o->m_18.m_00 |= 2;
        o->m_18.m_18 = b;
        o->m_14 = a;
        o->m_18.m_20 = ((int *)src)[0x1c];
        o->Set(((Actor_v26_00497370 *)src)->FUN_0054bd50());
        Frame_v26_00497370 *r = ((Sub_v26_00497370 *)((int *)src)[10])->v07(0, 0);
#else
        o->m_10 = 0x4000;
        Part_v26_00497370 &part = o->m_18;
        part.m_00 |= 2;
        part.m_18 = b;
        o->m_14 = a;
        part.m_20 = src->m_60;
        o->FUN_v26_0049af90(((Actor_v26_00497370 *)src)->FUN_0054bd50());
        Frame_v26_00497370 *r = ((Sub_v26_00497370 *)src->m_18)->v07(0, 0);
#endif
        o->m_48 = r->m_08;
        o->m_4c = r->m_20;
        o->m_50 = r->m_24;
        u->v99(1, o);
        done = true;
    }
    return done;
}
#endif
#else
// FUNCTION 0x00497370
void FUN_00497370(int p1, Class_Unit *u, int p3, Class_Actor *src, int p5)
{
    if (u != 0) {
        OrderFollowClone *o = FUN_005551f0(u, 1, 0x4000);
        FUN_005551c0(u);
        o->m_28 = p3;
        o->m_10 = 0x4000;
        o->m_18 |= 2;
        o->m_14 = p5;
        o->m_60 = src->m_60;
        Vec3 tmp;
        Vec3 *p = src->FUN_0054bd50(&tmp);
        o->m_64 = p->x;
        o->m_68 = p->y;
        o->m_6c = p->z;
        int *r = src->m_18->Slot9(0, 0);
        o->m_70 = r[1];
        o->m_74 = r[2];
        o->m_78 = r[3];
        u->Slot97(1, o);
    }
}
#endif

// The initializers the compiler emits for the standard stream header (iostream: Init, _Winit and
// the ctype<unsigned short>::id guard); they come last in the object.

#if VERSION >= V1_0_0_26
#if VERSION > 8
// FUNCTION 0x00497170
void OrderFollowClone::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Follow Clone");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _oldPos: (%f,%f,%f)", (double)((const Fix *)&m_64)->ToFloat(), (double)((const Fix *)&m_68)->ToFloat(), (double)((const Fix *)&m_6c)->ToFloat());
    FUN_004bb4c0(os, "\r\n _oldSet: %d", m_70);
    FUN_004bb4c0(os, "\r\n _oldDir: %d", m_74);
    FUN_004bb4c0(os, "\r\n _oldFrame: %d", m_78);
}

// FUNCTION 0x00497220
bool OrderFollowClone::Update(Class_Actor *a, int b, int c)
{
    Class_Actor *mgr = a->m_84;
    if (c == 0) {
        Class_Actor *found = mgr->FUN_00540ce0(m_60);
        if (a->m_6c != found->m_6c)
            a->FUN_0042ccc0(found->m_6c, 0);
        a->FUN_0042c260();
        {
            Vec3 *pos = (Vec3 *)&m_64;
            a->FUN_0054bfa0(pos);
            Class_Sub *sub = a->m_18;
            sub->Slot30(m_70, 0);
            sub->Slot25(0, m_74);
            sub->Slot29(0, m_78);
            sub->Slot23();
            Vec3 tmp;
            Vec3 *p = found->FUN_0054bd50(&tmp);
            pos->x = p->x;
            pos->y = p->y;
            pos->z = p->z;
            int *r = found->m_18->Slot9(0, 0);
            // From 1.0.0.26 on the record holds two of them as shorts further on.
            m_70 = ((const Info_0058bfe0 *)r)->Set();
            m_74 = ((const Info_0058bfe0 *)r)->Dir();
            m_78 = ((const Info_0058bfe0 *)r)->Id();
            a->Slot26(*a->FUN_0054bd50(&tmp) != *pos);
            Start();
        }
    }
    return true;
}

// AT v26 0x0054bd50 ?FUN_0054bd50@Class_Actor@@QAEPAUVec3@@PAU2@@Z
// AT v26 0x0054bd50 ?FUN_0054bd50@Actor_v26_00497370@@QAE?AUSpot_v26_00497370@@XZ
// FUNCTION 0x00497370
bool Handler_v26_00497370::FUN_00497370(Unit_v26_00497370 *u, Class_Actor *src, int a, int b)
{
    bool done = false;
    if (u != 0) {
        Order_v26_00497370 *o = u->v98(0x4000);
        u->v105();
        o->SetKind(0x4000);
        o->AddFlags(2);
        o->SetCallbackScript(b);
        o->SetDelay(a);
        o->SetTarget(((int *)src)[0x1c]);
        o->FUN_v26_0049af90(((Actor_v26_00497370 *)src)->FUN_0054bd50());
        Frame_v26_00497370 *r = ((Sub_v26_00497370 *)((int *)src)[10])->v07(0, 0);
        o->SetSet(r->Set());
        o->SetDir(r->Dir());
        o->SetFrame(r->Id());
        u->v99(1, o);
        done = true;
    }
    return done;
}

// FUNCTION 0x00496fc0
void OrderFollowClone::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Follow Clone:\n";
    *os << "_info: " << (unsigned long)m_5c << "\n";
    *os << "_targetID: " << (unsigned long)m_60 << "\n";
    const Vec3 &at = *(Vec3 *)&m_64;
    *os << "_oldPos: (" << ((const Fix *)&at.x)->Int() << "," << ((const Fix *)&at.y)->Int() << "," << ((const Fix *)&at.z)->Int() << ")\n";
    *os << "_oldSet: " << (unsigned long)m_70 << "\n";
    *os << "_oldDir: " << (long)m_74 << "\n";
    *os << "_oldFrame: " << (long)m_78 << "\n";
}
#endif

class Class_v26_0049af90 {
public:
    void FUN_v26_0049af90(int a, int b, int c);
    char m_00[0x3c];
    int m_3c, m_40, m_44;
};

#if VERSION <= 8
// FUNCTION v26 0x0049af90
void Class_v26_0049af90::FUN_v26_0049af90(int a, int b, int c)
{
    m_3c = a;
    m_40 = b;
    m_44 = c;
}
#endif
#endif
