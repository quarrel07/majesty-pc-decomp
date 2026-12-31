// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): a list of the level's units in the saved game, by their numbers.
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "rw/tvslist.h"

// The saved data's stream (reader and writer share the class; its functions are in Archives.cpp).
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c0d80();
    int FUN_004c0e00(int *v);
};

// The header of a data chunk (vtable 0x615ad0, the extended form 0x6147a8).
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
#else
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        FUN_00430070(tag, 0);
    }
#endif
    BLKHeader(Class_Stream_004c0dc0 *in) : m_18(0), m_1c(in)
    {
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    void FUN_00430070(unsigned tag, int size);
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#else
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, int version) : BLKHeader(s, tag, 0)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_20 = version;
    }
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        FUN_00430090(0, 0);
        m_20 = version;
    }
#endif
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
#if VERSION > 8
    void FUN_00430090(int version, int count) { m_20 = version; m_24 = count; m_0c = 0x10; }
#else
    void FUN_00430090(int version, int count);
#endif
    int FUN_004c03f0();
    int FUN_004c04e0();
    int FUN_004c0510();
    int m_20;
    int m_24;
};

// A unit (only what is used here).
class Unit_00540ce0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void SetList(int id);
    bool FUN_00542340();
    int Id() const { return m_60; }
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
};

struct UnitValue_00417670 {
    int m_00;
    Unit_00540ce0 *m_04;
    Unit_00540ce0 *Unit() const { return m_04; }
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;

class Obj_00539060 {
public:
    char m_00[0xc];
    List_00417670 m_0c;
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
class Lists_00539060 {
public:
    Obj_00539060 *FUN_00539060(int id, void *start);
};

class Level_00540ce0 {
public:
    Unit_00540ce0 *FUN_00540ce0(int id);
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    Lists_00539060 *m_84;
};

// What reads a chunk: its stream, its header and the level.
struct Reader_v26_00578e60 {
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    BLKHeaderEx m_08;
    int m_30;
    Level_00540ce0 *m_34;
};

// What writes a chunk: its stream, its tag and which list.
struct Writer_v26_00578ed0 {
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    int *m_08;
};

// FUNCTION v26 0x00578e60
int FUN_v26_00578e60(Reader_v26_00578e60 *r)
{
    Class_Stream_004c0dc0 *s = r->m_04;
    Level_00540ce0 *level = r->m_34;
    if (level) {
        int list;
        s->FUN_004c0e00(&list);
        for (int i = 0; s->FUN_004c0d80() == 0 && i < r->m_08.m_24; i++) {
            int id;
            s->FUN_004c0e00(&id);
            Unit_00540ce0 *u = level->FUN_00540ce0(id);
            if (u)
                u->SetList(list);
        }
    }
    return 0;
}

// FUNCTION v26 0x00578ed0
int FUN_v26_00578ed0(Writer_v26_00578ed0 *w, Level_00540ce0 *level)
{
    Class_Stream_004c0dc0 *s = w->m_04;
    int err = 0;
    if (level) {
#if VERSION > 8
        BLKHeaderEx hdr(s, w->m_08[0], 0, 0, 0);
        hdr.m_20 = 1;
#else
        BLKHeaderEx hdr(w->m_08[0], s, 1);
#endif
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            int id = w->m_08[4];
            Lists_00539060 *lists = level->m_84;
            Obj_00539060 *list = lists->FUN_00539060(id, 0);
            if (list) {
                s->FUN_004c0750(id);
                for (List_00417670::iterator it = list->First(); s->FUN_004c0630() == 0 && it != list->Last(); ++it) {
                    Unit_00540ce0 *u = (*it).Unit();
                    if (!u->FUN_00542340()) {
#if VERSION > 8
                        s->FUN_004c0750(u->m_60);
#else
                        s->FUN_004c0750(u->Id());
#endif
                        hdr.m_24++;
                    }
                }
            }
            err = hdr.FUN_004c04e0();
        }
    }
    return err;
}
#endif
