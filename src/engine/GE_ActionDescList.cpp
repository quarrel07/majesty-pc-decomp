// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /MT /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /MT /GR /YX
// Object obj354 of the link (config/1.0.0.4/sources.tsv): one compile unit from 53e120 (the description records, formerly obj_0053e120.cpp) to 53eb00 (the action table).
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ
// AT 0x0061c1d0 ??_7GE_ActionDescList@@6B@
// Object obj353b of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif
#include <string.h>
#include <malloc.h>
#include <fstream.h>
#include <strstrea.h>
#include <map>
#if VERSION > 8
#include <list>
#include "common/nameless.h"
#endif
#include "common/chunks.h"
#if VERSION >= V1_0_0_26
#include "engine/GE_ActionDescList.h"
#endif
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif
// AT 0x0053b210 ??0GameDescData@@QAE@XZ
// AT 0x0053b280 ??0GameDescData@@QAE@ABV0@@Z
// AT 0x0053b320 ??1GameDescData@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x0053eb00 ??0Class_0053eb00@@QAE@XZ
// AT 0x0053ebd0 ??1Class_0053eb00@@QAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT 0x005e6f09 ??1istrstream@@UAE@XZ
// AT 0x005e9f00 __msize
// AT 0x00564d60 ??0Loader_00564d60@@QAE@PAVClass_0053eb00@@PAVClass_Stream_004c0dc0@@@Z
// AT 0x005651b0 ??0Class_005651b0@@QAE@PAVClass_0053eb00@@PAVClass_004c0610@@@Z
// AT 0x004ea090 ??0Class_004ea090@@QAE@XZ
// AT 0x004ea0b0 ??1Class_004ea090@@QAE@XZ
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e61f7 ?seekp@ostream@@QAEAAV1@J@Z
// AT 0x004c0d60 ??1Class_Stream_004c0dc0@@QAE@XZ
// AT 0x004c0610 ??1Class_004c0610@@QAE@XZ
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA

#if VERSION > 8
#include "engine/GE_ActionDescList_part.h"
#include "engine/GE_ActionDescList_xml.h"
#include <stddef.h>      // (the precompiled part reaches to here)
#endif
#if VERSION <= 8
unsigned __cdecl FUN_004dde10(int n, unsigned crc, const void *p);
void __cdecl FUN_004d2ce0(char **p);
void __cdecl FUN_004d2d10(char **dst, const char *src);
extern "C" void __cdecl FUN_005e8b95(void *p);
void __cdecl FUN_004bbce0(const char *fmt, ...);
int __stdcall FUN_00564e30(int a, void *b);
extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);
extern "C" int __cdecl FUN_004d2c60(const char *s);
extern "C" int __cdecl FUN_005e9e30(const char *, const char *);

class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1() = 0;
    virtual unsigned V2(unsigned crc);
    virtual void V3();
};

class Class_0053b4c0;

// What the program's central object gives out with a loaded piece of data, and the entries it lists.
struct Holder_0053c660 {
    int m_00[4];
    Class_0053b4c0 *Data() const { return m_10; }
    Class_0053b4c0 *m_10;
};
struct Source_0053c660 {
    int m_00[2];
    Holder_0053c660 *Holder() const { return m_08; }
    Holder_0053c660 *m_08;
};
struct Info_0053c660 {
    int m_00[8];
    Source_0053c660 *Source() const { return m_20; }
    Source_0053c660 *m_20;
};
struct Entry_0053c660 {
    int m_00;
#if VERSION > 8
    char m_04[16];      // (text of 16 letters or a GUID, LIKELY: the functions with one have a cookie)
#else
    int m_04[4];
#endif
};

// A file the program's central object has open.
struct File_0053ce00 {
    void *Handle() const { return m_04; }
    const char *Name() const { return m_10; }
    int m_00;
    void *m_04;
    int m_08, m_0c;
    char m_10[1];
};

// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual bool v2(int lib, int type, int index, Entry_0053c660 *out);
    virtual File_0053ce00 *v3(const char *name);
    virtual void v4();
    virtual int v5(void *a);
    virtual int v6(int a);
    virtual int v7(int a, int b);
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v11();
    virtual char *v12(int lib, int type, int id, int rec, unsigned flags, Info_0053c660 **info);
    virtual void v13();
    virtual void v14(char *data, int flag);
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(const char *name);
    virtual void v26();
    virtual void v27(void *h);
};
Mgr_004ca8e0 *FUN_004ca8e0();

class Class_0053b1c0 {
public:
    unsigned FUN_0053b1c0(unsigned crc);
    int GetId() const { return m_00; }
    void SetId(int id) { m_00 = id; }
    int m_00;
    int m_04;
    char *m_08;
};

class Class_0053b4c0 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    char m_10[1];
};

class Class_004c0610 {
public:
    Class_004c0610(ostream *h) : m_00(h), m_04(0), m_08(0) {}
    ~Class_004c0610();
    int FUN_004c0630();
    int FUN_004c0930(const char *s);
    int FUN_004c0ba0(int v);
    int Tell() { return m_00->tellp(); }
    void Seek(int n) { m_00->seekp(n); }
    ostream *m_00;
    int m_04;
    char m_08;
};

// A game unit as the description's sound uses it: its data record holds a table of sounds by event and a default.
class Table_004c1980 {
public:
    bool FUN_004c1980(unsigned key, int *out);
};
struct Data_0053e590 {
#if VERSION > 8
    char m_00[0x5c];
    Table_004c1980 m_50;
    char m_51[0x1f];
    int m_60;
#else
    char m_00[0x50];
    Table_004c1980 m_50;
    char m_51[0xf];
    int m_60;
#endif
};
class Unit_0053e590 {
public:
    char m_00[0x14];
    Data_0053e590 *m_14;
};

class GameDescData {
public:
    GameDescData();
    GameDescData(const GameDescData &o);
    virtual ~GameDescData();
    virtual unsigned V1(unsigned crc);
    virtual bool V2(Class_004c0610 *out);
    virtual GameDescData *V3();
    bool FUN_0053e590(Unit_0053e590 *unit, int b);
    int FUN_0053b360(char *buf);
    void FUN_0053b3c0(const char *s);
    int FUN_0053b3e0(char *buf);
    void FUN_0053b440(const char *s);
    int GetId() const { return m_04.m_00; }
    const char *Text() const { return m_04.m_08; }
    void SetData(Class_0053b4c0 *p) { m_1c = p; }
    int FUN_0053b4c0(int v);
    int FUN_0053b4e0(const char *s);
    int FUN_0053b510(Class_0053b4c0 *p);
    Class_0053b1c0 m_04;
    char *m_10;
    GameDescSubPart *m_14;
    GameDescSubPart *m_18;
    Class_0053b4c0 *m_1c;
};

class Class_0053c020 {
public:
    int m_00;
    int m_04;
    GameDescData *m_08;
};

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
#if VERSION >= V1_0_0_26
    Class_Stream_004c0dc0(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0) {}
#else
    Class_Stream_004c0dc0(istream *in) : m_00(in), m_04(0), m_08(0) {}
#endif
    ~Class_Stream_004c0dc0();
    int FUN_004c0d80();
    int FUN_004c08f0(void *p, int n);
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c06d0(const char *s);
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
};

// A reader's context: its stream is at +0x1c.
class Class_Reader_0053c3e0 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    Class_Stream_004c0dc0 *m_1c;
};

// One record of a description chunk: id, type and two strings.
struct Rec_0053c3e0 {
    int m_00;
    int m_04;
    char m_08[1];
};

// The header of a data chunk, the extended form (vtable 0x6147a8). Writers give the tag and the stream (kept
// at +0x18); the reader's header (no tag) keeps its stream at +0x1c.
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s, int, int) : m_18(s)
    {
#if VERSION > 8
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
#else
        m_1c = 0;
        Set_00430070(tag, 0);
#endif
    }
    BLKHeader(Class_Stream_004c0dc0 *s) : m_1c(s)
    {
        m_18 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    Rec_0053c3e0 *FUN_004c0360();
    int FUN_004c0510();
    int FUN_004c03f0();
    int FUN_004c04e0();
    void Set_00430070(int a, int b);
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
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int m20 = 0) : BLKHeader(tag, s)
    {
        m_20 = m20;
        m_24 = 0;
        m_0c = 0x10;
    }
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int m20, int, int) : BLKHeader(tag, s, 0, 0)
    {
        m_20 = m20;
        m_24 = 0;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_Stream_004c0dc0 *s) : BLKHeader(s)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
    int m_20;
    int m_24;
};

class Class_Names_0053c2d0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual const char *V3(int id);
};

// The base of the description lists: a map from id to description records.
#if VERSION > 8
// Its constructor is not in line; what it maps is not known (LIKELY).
#define Map_v1522_005ca0c0 NumberNames       // (the class of src/common/descfiles_v1522.h: one destructor in the program, 0041d510)
class Map_v1522_005ca0c0 {
public:
    // AT v1522 0x005ca0c0 ??0Map_v1522_005ca0c0@@QAE@XZ
    Map_v1522_005ca0c0();
    void FUN_v1522_005c9f80(const CYString &name, int n);
    std::map<CYString, int, string_less_ci> m_00;
};
#endif

class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual void FUN_v1522_005c29c0();
#endif
    virtual bool V1(Class_Names_0053c2d0 *names);
#if VERSION > 8
    virtual bool V2(const CYString &filename);
#else
    virtual bool V2(const char *filename);
#endif
    virtual unsigned V3(unsigned crc);
    virtual unsigned V4();
    virtual void V5(GameDescData *e);
    virtual GameDescData *V6(int id);
    virtual int V7(GameDescData *e);
    virtual int V8(GameDescData *e);
    virtual int V9(GameDescData *e);
    virtual int V10(GameDescData *e);
    virtual int V11(GameDescData *e);
    virtual int V12(GameDescData *e);
    virtual void V13();
    virtual void V14();
#if VERSION > 8
    std::map<unsigned long, GameDescData *>::iterator begin() { return m_08.begin(); }
    std::map<unsigned long, GameDescData *>::iterator end() { return m_08.end(); }
    std::map<unsigned long, GameDescData *>::const_iterator begin() const { return m_08.begin(); }
    std::map<unsigned long, GameDescData *>::const_iterator end() const
    {
        const std::map<unsigned long, GameDescData *> &m = m_08;
        std::map<unsigned long, GameDescData *>::const_iterator it;
        it = m.end();
        return it;
    }
    GameDescData *Find(unsigned id)
    {
        std::map<unsigned long, GameDescData *>::iterator it = m_08.find(id);
        if (it != end())
            return it->second;
        return 0;
    }
    bool FUN_0053b8e0(int id, GameDescData *e, char replace);
    void FUN_0053b980(std::map<unsigned long, GameDescData *>::iterator it);
    void FUN_0053b9b0(GameDescData *e);
    void FUN_0053ba30(int id);
    void FUN_0053bab0();
    GameDescData *FUN_0053baf0(std::map<unsigned long, GameDescData *>::iterator it);
    GameDescData *FUN_0053bb20(GameDescData *e);
    GameDescData *FUN_0053bba0(int id);
    std::map<unsigned long, GameDescData *>::iterator FUN_0053bc20(int n);
#else
    std::map<unsigned, GameDescData *>::iterator begin() { return m_08.begin(); }
    std::map<unsigned, GameDescData *>::iterator end() { return m_08.end(); }
    std::map<unsigned, GameDescData *>::const_iterator begin() const { return m_08.begin(); }
    std::map<unsigned, GameDescData *>::const_iterator end() const
    {
        const std::map<unsigned, GameDescData *> &m = m_08;
        std::map<unsigned, GameDescData *>::const_iterator it;
        it = m.end();
        return it;
    }
    GameDescData *Find(unsigned id)
    {
        std::map<unsigned, GameDescData *>::iterator it = m_08.find(id);
        if (it != end())
            return it->second;
        return 0;
    }
    bool FUN_0053b8e0(int id, GameDescData *e, char replace);
    void FUN_0053b980(std::map<unsigned, GameDescData *>::iterator it);
    void FUN_0053b9b0(GameDescData *e);
    void FUN_0053ba30(int id);
    void FUN_0053bab0();
    GameDescData *FUN_0053baf0(std::map<unsigned, GameDescData *>::iterator it);
    GameDescData *FUN_0053bb20(GameDescData *e);
    GameDescData *FUN_0053bba0(int id);
    std::map<unsigned, GameDescData *>::iterator FUN_0053bc20(int n);
#endif
    GameDescData *FUN_0053bc80(int n);
    bool FUN_0053c020(Class_0053c020 *e);
    int FUN_0053c350() const;
    void FUN_0053c9a0(int id);
    int FUN_0053c660(int *type);
    void FUN_0053c090(GameDescData *e);
    void FUN_0053c0b0();
    int FUN_0053bcf0(unsigned flags);
    GameDescData *FUN_0053bd70(unsigned flags, int n);
    GameDescData *FUN_0053be00(const char *name);
    int FUN_0053be90(const char *name);
    void SetDirty() { m_18 = 1; }
    int Id() const { return m_04; }
    GameDescData *At(int n) const
    {
#if VERSION > 8
        std::map<unsigned long, GameDescData *>::const_iterator it = begin();
        while (it != end() && n-- != 0)
            ++it;
        if (it != end())
            return it->second;
        return 0;
    }
    int Count() const { return m_08.size(); }
    void Add(unsigned id, GameDescData *e) { m_08.insert(std::map<unsigned long, GameDescData *>::value_type(id, e)); }
    int m_04;
#if VERSION > 8
    CYString v1522_08;
#endif
    std::map<unsigned long, GameDescData *> m_08;
#else
        std::map<unsigned, GameDescData *>::const_iterator it = begin();
        while (it != end() && n-- != 0)
            ++it;
        if (it != end())
            return it->second;
        return 0;
    }
    int Count() const { return m_08.size(); }
    void Add(unsigned id, GameDescData *e) { m_08.insert(std::map<unsigned, GameDescData *>::value_type(id, e)); }
    int m_04;
#if VERSION > 8
    CYString v1522_08;
#endif
    std::map<unsigned, GameDescData *> m_08;
#endif
    char m_18;
    char m_19;
#if VERSION > 8
    Map_v1522_005ca0c0 v1522_38;
#endif
};

struct Pair_0053ca90 {
    int m_00;
    int m_04;
};

// A description record with its own vtable (0x61c1c0): only the constructors and the clone are its own.
class ActionDesc : public GameDescData {
public:
    ActionDesc();
    ActionDesc(const ActionDesc &o);
    virtual GameDescData *V3();
};

#include "engine/GE_ActionDescList.h"
#endif

// A description record of 0x74 bytes (vtable 0x61c1b0).
class ActionDesc_Std_Engine : public GameDescSubPart {
public:
    ActionDesc_Std_Engine();
    ActionDesc_Std_Engine(const ActionDesc_Std_Engine &o);
    virtual GameDescSubPart *V1();
    virtual unsigned V2(unsigned crc);
    int m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38;
    Class_0054e9d0 m_3c;
};

class Reader_0053e300 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
};

class Holder_0053e300 {
public:
    int m_00, m_04;
    int m_08;
    int m_0c, m_10;
    ActionDesc_Std_Engine *m_14;
};

#if VERSION >= V1_0_0_26
inline int FUN_0054e910(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r) { return r->FUN_0054e910(s); }
#else
int __cdecl FUN_0054e910(Class_Stream_004c0dc0 *s, Class_0054e9d0 *o);
#endif
#if VERSION >= V1_0_0_26
inline int FUN_0054e990(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r) { return ((Class_0054e9d0 *)r)->FUN_0054e990(s); }
#else
int __cdecl FUN_0054e990(Class_Stream_004c0dc0 *s, Class_0054e9d0 *o);
#endif

class Writer_0053e3b0 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c, m_20;
    int m_24;
};

// The chunk reader (another object file).
class Class_0053eb00 {
public:
    Class_0053eb00();
    ~Class_0053eb00();
    void *FUN_0053ec90(int id);
    int FUN_0053ee40(int tag);
    void FUN_0053ecc0(const char *s);
    void FUN_0053eeb0(const char *s, int n);
#if VERSION > 8
    void FUN_v1522_005cd710(const char *list, int n, void *read);
    void FUN_v1522_005cd7d0(const char *list, int n, void *write);
#endif
    char m_00[0x18];
};

// The holder of the shared chunk reader.
class Class_0053cc60 {
public:
    Class_0053cc60();
    ~Class_0053cc60();
    Class_0053eb00 *Index() const { return m_00; }
    Class_0053eb00 *m_00;
#if VERSION > 8
    std::list<CYString> v1522_04;
    std::map<CYString, void *, string_less_ci> v1522_20;    // LIKELY: the values are not known
    char v1522_40;                          // no records are looked up while it is set
#endif
};

// The sound library and the player that opens one of its sounds.
class Sound_0053e590 {
public:
    virtual void V0();
#if VERSION > 8
    virtual void V1(int a, float b, int c);
    virtual void V2();
    virtual void V3();
#else
    virtual void V1(int a, int b, int c);
    virtual void V2();
    virtual void V3();
#endif
};
class Player_006fa8bc {
public:
    virtual void V0();
#if VERSION > 8
    virtual Sound_0053e590 *V1(GameDescData *e, int id, int a, float b, int c, int d);
#else
    virtual Sound_0053e590 *V1(GameDescData *e, int id, int a, int b, int c, int d);
#endif
};
extern GameDescList *g_006fac48;
extern Player_006fa8bc *gF_006fa8bc;

extern Class_0053cc60 *gG_006fa8a0;
Class_0053cc60 *FUN_0053ccf0();

// A loader context: its stream at +4, a count, the list being filled and the last record read.
class Loader_00564d60 {
public:
    Loader_00564d60(Class_0053eb00 *index, Class_Stream_004c0dc0 *s);
    int FUN_005650b0();
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    int m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28;
    int m_2c;
    int m_30;
    GameDescList *m_34;
    int m_38;
    GameDescData *m_3c;
};

// A library file's list of entries and the walker that writes descriptions (defined elsewhere).
class Class_Entry_004ea2b0 {
public:
    void FUN_004ea330();
    void FUN_004ea3c0(const char *s);
    void SetPlace(int pos, int n)
    {
        m_08 = pos;
        m_0c = n;
    }
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
};
class Class_004ea090 {
public:
    Class_004ea090();
    ~Class_004ea090();
    Class_Entry_004ea2b0 *FUN_004e9ac0(int id, int index);
    void FUN_004eaa90(Class_004c0610 *s);
    void FUN_004ead10(int id, int v);
    bool FUN_004ead80(int id, int v);
    unsigned m_00, m_04;
    int m_08;
    void *m_0c;
    void *m_10;
};
class Class_005651b0 {
public:
    Class_005651b0(Class_0053eb00 *index, Class_004c0610 *s);
    int FUN_00565310(int id, GameDescData *e);
    int m_00[5];
};

class Class_0053cb60 {
public:
    int FUN_00565220(BLKHeaderEx *h, GameDescData *e);
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    int *m_08;
};

static inline bool Wanted(GameDescData *e, const char *file, char filter, char keepUnnamed)
{
    return !filter || (e->m_1c && FUN_005e9e30(file, e->m_1c->m_10) == 0) || (!e->m_1c && keepUnnamed);
}

// Object obj354 of the link (config/1.0.0.4/sources.tsv): the action list (DACT).

// The manager the action list reports to.
class Class_Mgr_006fa8a8 {
public:
    virtual int vf_00(int del);
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30();
#if VERSION > 8
    virtual void v1522_34();
    virtual int vf_34();
    int FUN_0053c9a0(int tag);
#else
    virtual int vf_34();
    int FUN_0053c9a0(int tag);
#endif
#if VERSION > 8
    char m_04[0x31];
    char m_19;
#else
    char m_04[0x15];
    char m_19;
#endif
};

Class_Mgr_006fa8a8 *gG_006fa8a8;

class Class_Tbl_004c1980 {
public:
    void FUN_004c1980(int key, int *out);
};

class Class_Wnd_0053e690 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void vf_8c();
    virtual void vf_90();
    virtual void vf_94();
    virtual void vf_98();
    virtual void vf_9c();
    virtual void vf_a0();
    virtual void vf_a4();
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual void vf_c8();
    virtual void vf_cc();
    virtual void vf_d0();
    virtual void vf_d4();
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
    virtual void vf_fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's unit has none of these)
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
    virtual void vf_170();
    virtual void vf_174();
    virtual void vf_178();
    virtual void vf_17c();
    virtual void vf_180();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void vf_184();
    virtual void vf_188();
    virtual void vf_18c();
    virtual void vf_190();
    virtual void vf_194();
    virtual void vf_198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
#endif
    virtual void vf_19c();
    virtual void vf_1a0();
    virtual void vf_1a4();
    virtual void vf_1a8();
#if VERSION > 8
    virtual char vf_1ac(int a, int b, float c);
#else
    virtual char vf_1ac(int a, int b, int c);
#endif
};

class Class_Table_0053e690 {
public:
#if VERSION > 8
    char m_00[0x5c];
    Class_Tbl_004c1980 m_50;
#else
    char m_00[0x50];
    Class_Tbl_004c1980 m_50;
#endif
};

class Class_Owner_0053e690 {
public:
    char m_00[0x14];
    Class_Table_0053e690 *m_14;
};

class Class_WndHolder_0053e690 {
public:
#if VERSION > 8
    char m_00[0x90];
    Class_Owner_0053e690 *m_80;
#else
    char m_00[0x80];
    Class_Owner_0053e690 *m_80;
#endif
};

extern ChunkEntry g_0064dfd8[3];
extern ChunkListEntry g_0064e008[2];

// The table of actions (vtable 0x61c1d0): its V8 makes each record's data, V6 a new record.
class GE_ActionDescList : public GameDescList {
public:
    // AT v1522 0x005c4950 ??0GE_ActionDescList@@QAE@XZ
    GE_ActionDescList();
    virtual ~GE_ActionDescList();
    virtual GameDescData *V6(int id);
    virtual int V8(GameDescData *e);
#if VERSION > 8
    int m_1c;
    Map_v1522_005ca0c0 v1522_5c;
};

class Class_Act_0053e690 {
#else
    int m_1c;
};

class Class_Act_0053e690 {
#endif
public:
    char FUN_0053e690(Class_Wnd_0053e690 *w, int a);
    int FUN_0053e6f0();
    int FUN_0053e850();
    void FUN_0053e860(int v);
    char m_00[4];
    int m_04;
    int m_08;
    char m_0c[8];
    struct Data {
        int m_00[3];
        int m_0c;
        char m_10[0x28];
        int m_38;
        int Value() { return m_38 == -1 ? gG_006fa8a8->vf_34() : m_38; }
    };
    Data *m_14;
    char m_18[4];
    int m_1c;
};


// FUNCTION 0x0053e120
ActionDesc_Std_Engine::ActionDesc_Std_Engine()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
}

// FUNCTION 0x0053e1d0
ActionDesc_Std_Engine::ActionDesc_Std_Engine(const ActionDesc_Std_Engine &o)
    : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_3c.FUN_0054eab0(&o.m_3c);
}

// FUNCTION 0x0053e290
GameDescSubPart *ActionDesc_Std_Engine::V1()
{
    return new ActionDesc_Std_Engine(*this);
}

// FUNCTION 0x0053e2f0
unsigned ActionDesc_Std_Engine::V2(unsigned crc)
{
    return crc;
}

// FUNCTION 0x0053e300
int __cdecl FUN_0053e300(Reader_0053e300 *r, Holder_0053e300 *h)
{
    int result = 0;
    Class_Stream_004c0dc0 *s = r->m_1c;
#if VERSION > 8
    switch (((const CYString *)h)->length()) {
#else
    switch (h->m_08) {
#endif
    case 1:
        if (r->m_20 == 1) {
            int buf[16];
            result = s->FUN_004c0dc0(buf, 0x40);
            if (result == 0) {
                ActionDesc_Std_Engine *d = h->m_14;
                d->m_04 = buf[0];
                d->m_08 = buf[1];
                d->m_0c = buf[2];
                d->m_10 = buf[3];
                d->m_14 = buf[4];
                d->m_18 = buf[5];
                d->m_1c = buf[6];
                d->m_20 = buf[7];
                d->m_24 = buf[8];
                d->m_28 = buf[9];
                d->m_2c = buf[10];
                d->m_30 = buf[11];
                d->m_34 = buf[12];
                d->m_38 = buf[13];
#if VERSION > 8
                result = d->m_3c.FUN_0054e910(s);
#else
                result = FUN_0054e910(s, &d->m_3c);
#endif
            }
        }
    }
    return result;
}

#if VERSION > 8
// FUNCTION v1522 0x005c41c0
int FUN_v1522_005c41c0(const CyXml::Element *e, DescriptionRec *out)
{
    if (!e->IsNull()) {
        IdNames *t = &FUN_v1522_005c6ba0()->m_20;
        const CYString &kind = e->Attr("subType")->Value();
        if (kind == "Standard") {
            EngineRec *r = out->m_14;
            const CyXml::Element *in = e->Child("Engine", 0);
            if (!in->IsNull()) {
                int version = 0;
                FUN_v1522_005c6240(in, "version", &version);
                FUN_v1522_005c4cb0(in, "ImageVariation", t, &r->m_04);
                FUN_v1522_005c5cc0(in, "ImageSet", t, &r->m_08);
                FUN_v1522_005c5cc0(in, "CompletionImageSet", t, &r->m_38);
                FUN_v1522_005c6040(in, "Sound", t, &r->m_0c);
                FUN_v1522_005c60e0(in, "Projectile", t, &r->m_10);
                FUN_v1522_005c6110(in, "Overlay", t, &r->m_14);
                FUN_v1522_005c5ae0(in, "Info", &((NameTable *)gG_006fa8a8)->FUN_v1522_005c3ed0(), &r->m_18);
                FUN_v1522_005c4ee0(in, "Distance", &r->m_1c, &r->m_20);
                FUN_v1522_005c4ee0(in, "Rate", &r->m_24, &r->m_28);
                FUN_v1522_005c67c0(in, "SoundPhase", t, &r->m_2c, &r->m_30, &r->m_34);
                FUN_v1522_005c5c10(in, "Script", &r->m_3c);
            }
        }
    }
    return 0;
}

// FUNCTION v1522 0x005c4330
int FUN_v1522_005c4330(CyXml::Element *in, const DescriptionRec *d)
{
    if (d->m_08 == 1) {
        CyXml::Element *e;
        FUN_v1522_005c6c50(in, "Engine", &e);
        FUN_v1522_005c6f00(e, "version", 1);
        const EngineRec *r = d->m_14;
        IdNames *t = &FUN_v1522_005c6ba0()->m_20;
        if (r->m_04)
            FUN_v1522_005c73b0(e, "ImageVariation", t, r->m_04);
        if (r->m_08)
            FUN_v1522_005c8130(e, "ImageSet", t, r->m_08);
        if (r->m_38)
            FUN_v1522_005c8130(e, "CompletionImageSet", t, r->m_38);
        if (r->m_0c)
            FUN_v1522_005c8c10(e, "Sound", t, r->m_0c);
        FUN_v1522_005c8700(e, "SoundPhase", t, r->m_2c, r->m_30, r->m_34);
        if (r->m_10)
            FUN_v1522_005c8ca0(e, "Projectile", t, r->m_10);
        if (r->m_14)
            FUN_v1522_005c8cd0(e, "Overlay", t, r->m_14);
        if (r->m_18)
            FUN_v1522_005c80b0(e, "Info", &((NameTable *)gG_006fa8a8)->FUN_v1522_005c3ed0(), r->m_18);
        FUN_v1522_005c7c50(e, "Distance", r->m_1c, r->m_20);
        FUN_v1522_005c7c50(e, "Rate", r->m_24, r->m_28);
        FUN_v1522_005c8030(e, "Script", &r->m_3c);
    }
    return 0;
}
#endif

// FUNCTION 0x0053e3b0
int __cdecl FUN_0053e3b0(Writer_0053e3b0 *w, Holder_0053e300 *h)
{
    int err = 0;

    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    switch (((const CYString *)h)->length()) {
#else
    switch (h->m_08) {
#endif
    case 1: {
#if VERSION > 8
        BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
        hdr.m_20 = 1;
        hdr.m_08 = 0x40;
#else
        BLKHeaderEx hdr(0x4d495250, s);
        hdr.m_20 = 1;
        hdr.m_08 = 0x40;
#endif
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            ActionDesc_Std_Engine *d = h->m_14;
            int buf[16];
            FUN_004d2e70(buf, 0x40, 0);
            buf[0] = d->m_04;
            buf[1] = d->m_08;
            buf[2] = d->m_0c;
            buf[3] = d->m_10;
            buf[4] = d->m_14;
            buf[5] = d->m_18;
            buf[6] = d->m_1c;
            buf[7] = d->m_20;
            buf[8] = d->m_24;
            buf[9] = d->m_28;
            buf[10] = d->m_2c;
            buf[11] = d->m_30;
            buf[12] = d->m_34;
            buf[13] = d->m_38;
            err = s->FUN_004c08f0(buf, 0x40);
            if (err == 0)
#if VERSION > 8
                err = d->m_3c.FUN_0054e990(s);
#else
                err = FUN_0054e990(s, &d->m_3c);
#endif
        }
    }
    }
    return err;
}

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064dfd8[3] = {
#include "0064dfd8.h"
};

ChunkListEntry g_0064e008[2] = {
#include "0064e008.h"
};

// FUNCTION 0x0053e4c0
ActionDesc::ActionDesc()
{
}

// FUNCTION 0x0053e510
ActionDesc::ActionDesc(const ActionDesc &o) : GameDescData(o)
{
}

// FUNCTION 0x0053e530
GameDescData *ActionDesc::V3()
{
    return new ActionDesc(*this);
}

// FUNCTION 0x0053e590
bool GameDescData::FUN_0053e590(Unit_0053e590 *unit, int b)
{
#if VERSION > 8
    switch (((const CYString *)this)->length()) {     // (FITTED, here and below: Kind() by a finished name with the same bytes that has a place)
#else
    switch (m_04.m_04) {
#endif
    case 1: {
        int id = ((ActionDesc_Std_Engine *)m_14)->m_0c;
        if (unit) {
            if (!unit->m_14->m_50.FUN_004c1980(GetId(), &id) && id == 0) {
                if (unit->m_14->m_60 == 0)
                    return false;
                id = unit->m_14->m_60;
            }
        }
        if (id != 0) {
#if VERSION > 8
            GameDescData *e = ((DescTable<GameDescData> *)g_006fac48)->Rec(id);
#else
            GameDescData *e = g_006fac48->Find(id);
#endif
            if (e) {
                Sound_0053e590 *sound = gF_006fa8bc->V1(e, b ? b : -1, 0, 0, 0, 0);
                if (sound) {
                    sound->V1(0, 0, 0);
                    sound->V3();
                    return true;
                }
            }
        }
    }
    }
    return false;
}

// FUNCTION 0x0053e690
char Class_Act_0053e690::FUN_0053e690(Class_Wnd_0053e690 *w, int a)
{
#if VERSION > 8
    switch (((const CYString *)this)->length()) {
#else
    switch (m_08) {
#endif
    case 1: {
        int tmp = m_14->m_0c;
        ((Class_WndHolder_0053e690 *)w)->m_80->m_14->m_50.FUN_004c1980(m_04, &tmp);
        return w->vf_1ac(a, tmp, 0);
    }
    }
    return 0;
}

// FUNCTION 0x0053e6f0
int Class_Act_0053e690::FUN_0053e6f0()
{
#if VERSION > 8
    Data *d;
    return ((const CYString *)this)->length() == 1 ? (d = m_14, d->m_38 == -1 ? gG_006fa8a8->vf_34() : d->m_38) : 0;
#else
    return m_08 == 1 ? m_14->Value() : 0;
#endif
}

// FUNCTION 0x0053e710
int GE_ActionDescList::V8(GameDescData *e)
{
#if VERSION > 8
    switch (((const CYString *)e)->length()) {
#else
    switch (e->m_04.m_04) {
#endif
    case 1:
        e->m_14 = new ActionDesc_Std_Engine;
        return 0;
    }
    return 0xc000000e;
}

// FUNCTION 0x0053e7d0
GameDescData *GE_ActionDescList::V6(int id)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Through((class Class_Stream_004c0dc0 *)0);        // (no code; FITTED: the function stands among the late ones)
#endif
    GameDescData *e = new ActionDesc;
#if VERSION > 8
    ((Class_0050c000 *)e)->SetCount(id);            // (its kind)
    if (!FUN_0053ccf0()->v1522_40) {
        V8(e);
        V10(e);
    }
    return e;
#else
    e->m_04.m_04 = id;
    V8(e);
    V10(e);
    return e;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x005c3e80
int NameTable::FUN_v1522_005c3e80() const
{
    return m_58;
}

// FUNCTION v1522 0x005c3e90
void NameTable::FUN_v1522_005c3e90(int v)
{
    m_58 = v;
}
#else
// FUNCTION 0x0053e850
int Class_Act_0053e690::FUN_0053e850()
{
    return m_1c;
}
#endif

#if VERSION <= 8                         // (2018 has it in another file: src/engine/OrderAnimate.cpp)
// FUNCTION 0x0053e860
void Class_Act_0053e690::FUN_0053e860(int v)
{
    m_1c = v;
}
#endif

#if VERSION > 8

#endif
// FUNCTION 0x0053e870
GE_ActionDescList::GE_ActionDescList()
{
#if VERSION > 8
    m_04 = 0x54434144;
    v1522_08 = "Action";
    m_1c = 0;
    GAME_FILES(Class_0053eb00)->FUN_0053ecc0((const char *)g_0064dfd8);
    GAME_FILES(Class_0053eb00)->FUN_0053eeb0((const char *)g_0064e008, -1);
    GAME_FILES(Class_0053eb00)->FUN_v1522_005cd710(v1522_08, 0, (void *)FUN_v1522_005c41c0);
    GAME_FILES(Class_0053eb00)->FUN_v1522_005cd7d0(v1522_08, 0, (void *)FUN_v1522_005c4330);
    v1522_38.FUN_v1522_005c9f80("Standard", 1);
    v1522_5c.FUN_v1522_005c9f80("NoTarget", 1);
#else
    m_04 = 0x54434144;
    m_1c = 0;
    Class_0053eb00 *o = FUN_0053ccf0()->m_00;
    o->FUN_0053ecc0((const char *)g_0064dfd8);
    o = FUN_0053ccf0()->m_00;
    o->FUN_0053eeb0((const char *)g_0064e008, -1);
#endif
}

// FUNCTION 0x0053e910
GE_ActionDescList::~GE_ActionDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x0053e960
bool __cdecl FUN_0053e960()
{
    if (gG_006fa8a8 == 0)
        gG_006fa8a8 = (Class_Mgr_006fa8a8 *)new GE_ActionDescList;
    return true;
}

// FUNCTION 0x0053ea30
bool __cdecl FUN_0053ea30()
{
#if VERSION > 8
    if (!((GameDescList *)gG_006fa8a8)->Loaded()) {
#else
    if (!gG_006fa8a8->m_19) {
#endif
        gG_006fa8a8->FUN_0053c9a0(0x4e544341);
        if (gG_006fa8a8->FUN_0053c9a0(0))
            return false;
    }
    return true;
}

// FUNCTION 0x0053ea60
bool __cdecl FUN_0053ea60()
{
    if (gG_006fa8a8 != 0)
        gG_006fa8a8->vf_00(1);
    gG_006fa8a8 = 0;
    return true;
}
// AT v1522 0x007d7e84 ?g_0064dfd8@@3PAUChunkEntry@@A
// AT v1522 0x007d7eb4 ?g_0064e008@@3PAUChunkListEntry@@A
