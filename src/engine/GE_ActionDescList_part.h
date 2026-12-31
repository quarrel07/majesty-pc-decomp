// What stands in front of the end of the precompiled part of 1.5.2.28 (by the order of the functions); the older versions read the same lines in the .cpp file.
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
    char m_04[16];      // (text of 16 letters or a GUID, LIKELY: the functions with one have a cookie)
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
    virtual void v1512_2c();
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
    char m_00[0x5c];
    Table_004c1980 m_50;
    char m_51[0x1f];
    int m_60;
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
    __declspec(dllimport) __forceinline int GetId() const { return m_04.m_00; }          // (FITTED: no copy)
#if VERSION > 8
    int Kind() const { return m_04.m_04; }
#endif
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
    Class_Stream_004c0dc0(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0) {}
    ~Class_Stream_004c0dc0();
    int FUN_004c0d80();
    int FUN_004c08f0(void *p, int n);
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c06d0(const char *s);
    istream *m_00;
    int m_04;
    char m_08;
    char v26_09;
    int v26_0c;
    int v26_10;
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

#if VERSION > 8
#include "common/blkheader_v1522_late.h"

// (FITTED: a setter of +8 by the name of 020's; a record's own is not known)
class Class_0050c000 {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline void SetCount(int n) { m_08 = n; }      // (no copy: a finished file has it by another name)
#else
    void SetCount(int n) { m_08 = n; }
#endif
    int m_00, m_04, m_08;
};
#else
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
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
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
#endif

class Class_Names_0053c2d0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual const char *V3(int id);
};

// The base of the description lists: a map from id to description records.
// Its constructor is not in line; what it maps is not known (LIKELY).
#define Map_v1522_005ca0c0 NumberNames       // (the class of src/common/descfiles_v1522.h: one destructor in the program, 0041d510)
class Map_v1522_005ca0c0 {
public:
    // AT v1522 0x005ca0c0 ??0Map_v1522_005ca0c0@@QAE@XZ
    Map_v1522_005ca0c0();
    void FUN_v1522_005c9f80(const CYString &name, int n);
    std::map<CYString, int, string_less_ci> m_00;
};

class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
    virtual bool V1(Class_Names_0053c2d0 *names);
    virtual bool V2(const CYString &filename);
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
#if VERSION > 8
    char Loaded() { return m_19; }
#endif
    int Id() const { return m_04; }
    GameDescData *At(int n) const
    {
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
    CYString v1522_08;
    std::map<unsigned long, GameDescData *> m_08;
    char m_18;
    char m_19;
    Map_v1522_005ca0c0 v1522_38;
};

struct Pair_0053ca90 {
    int m_00;
    int m_04;
};

#if VERSION > 8
// The table of actions as the other files see it (src/common/descfiles_v1522.h; here it is GE_ActionDescList).
class NameTable {
public:
    int FUN_v1522_005c3e80() const;
    void FUN_v1522_005c3e90(int v);
    // AT v1522 0x005c3ed0 ?FUN_v1522_005c3ed0@NameTable@@QAEAAVNumberNames@@XZ
    NumberNames &FUN_v1522_005c3ed0() { return m_5c; }
    int m_00[22];
    int m_58;
    NumberNames m_5c;
};
#endif

// A description record with its own vtable (0x61c1c0): only the constructors and the clone are its own.
class ActionDesc : public GameDescData {
public:
    ActionDesc();
    ActionDesc(const ActionDesc &o);
    virtual GameDescData *V3();
};

#include "engine/GE_ActionDescList.h"
