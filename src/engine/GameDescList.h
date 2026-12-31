// The classes of src/engine/GameDescList.cpp.
#ifndef OBJ_0053D4B0_H
#define OBJ_0053D4B0_H
#include "common/version.h"

unsigned __cdecl FUN_004dde10(int n, unsigned crc, const void *p);
void __cdecl FUN_004d2ce0(char **p);
void __cdecl FUN_004d2d10(char **dst, const char *src);
extern "C" void __cdecl FUN_005e8b95(void *p);
void __cdecl FUN_004bbce0(const char *fmt, ...);
int __stdcall FUN_00564e30(int a, void *b);
extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);
extern "C" int __cdecl FUN_004d2c60(const char *s);
extern "C" int __cdecl FUN_005e9e30(const char *, const char *);

// From 1.0.0.26 on a description keeps its name and its text as the program's own strings.
#if VERSION >= V1_0_0_26
typedef CYString *DescText;
#else
typedef char *DescText;
#endif

class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1() = 0;
    virtual unsigned V2(unsigned crc);
#if SOUNDEDIT
    virtual void V3() {}                  // (that it is written here is LIKELY: the program has one copy of all such functions, 00411600)
#endif
};

class Class_0053b4c0;

// What the program's central object gives out with a loaded piece of data, and the entries it lists.
#if VERSION > 8
// A text's copy into a buffer, by a call that is expanded (its copy at 005bfd90 is a jump; the class and the names are ours).
struct Text_v1522_005bfd90 {
    bool Copy(char *out) const { return ((const CYString *)this)->copyTo(out); }
};
struct Holder_0053c660;
class HaltMessage {             // (the getter of 005bfda0 under the name src/engine/MoveMessage.cpp needs there: FITTED)
public:
    int Id() const { return m_08; }
    int m_00[2];
    int m_08;
};
struct Source_0053c660;
struct Info_0053c660 {
    int m_00[9];
    Holder_0053c660 *Holder() const { return (struct Holder_0053c660 *)((const HaltMessage *)m_24)->Id(); }
    Source_0053c660 *m_24;
};
class EnterBuildingMessage {    // (the holder's piece of data, 005bfdc0, under the name src/engine/EnterBuildingMessage.cpp needs there: FITTED)
public:
    int GetB() const { return m_10; }
    int m_00[4];
    int m_10;
};
#endif
#if VERSION <= 8
struct Holder_0053c660 {
    int m_00[4];
    Class_0053b4c0 *Data() const { return m_10; }
    Class_0053b4c0 *m_10;
};
#endif
#if VERSION <= 8
struct Source_0053c660 {
    int m_00[2];
    Holder_0053c660 *Holder() const { return m_08; }
    Holder_0053c660 *m_08;
};
#endif
#if VERSION <= 8
struct Info_0053c660 {
#if VERSION > 7
    int m_00[9];
#else
    int m_00[8];
#endif
    Source_0053c660 *Source() const { return m_20; }
    Source_0053c660 *m_20;
};
#endif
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
#if VERSION > 7
    const CYString &Name() const { return m_10; }
#else
    const char *Name() const { return m_10; }
#endif
    int m_00;
    void *m_04;
    int m_08, m_0c;
#if VERSION > 7
    CYString m_10;
#else
    char m_10[1];
#endif
};

// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual bool v2(int lib, int type, int index, Entry_0053c660 *out);
#if VERSION >= V1_0_0_26 || SOUNDEDIT
#if VERSION > 7
    virtual File_0053ce00 *v26_03(const CYString &name, int a);
#else
    virtual File_0053ce00 *v26_03(const char *name, int a);
#endif
#endif
#if VERSION > 7
    virtual File_0053ce00 *v3(const CYString &name);
#else
    virtual File_0053ce00 *v3(const char *name);
#endif
    virtual void v4();
    virtual int v5(void *a);
    virtual int v6(int a);
    virtual int v7(int a, int b);
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual char *v12(int lib, int type, int id, int rec, unsigned flags, Info_0053c660 **info, int v1512_f = 0);
#else
    virtual char *v12(int lib, int type, int id, int rec, unsigned flags, Info_0053c660 **info);
#endif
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
#if VERSION >= V1_0_0_26
    virtual void v26_19();
#endif
#if VERSION > 7
    virtual void v25(const CYString &name);
#else
    virtual void v25(const char *name);
#endif
    virtual void v26();
    virtual void v27(void *h);
#if VERSION > 8
    char *Load_v1522(int lib, int type, int id, Info_0053c660 **info) { return v12(lib, type, id, 0, 0x80000001, info, 0); }
    void Free_v1522(char *data) { v14(data, 1); }
#endif
};
Mgr_004ca8e0 *FUN_004ca8e0();

class Class_0053b1c0 {
public:
    unsigned FUN_0053b1c0(unsigned crc);
    int GetId() const { return m_00; }
    void SetId(int id) { m_00 = id; }
    int m_00;
    int m_04;
    DescText m_08;
};

class Class_0053b4c0 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
#if VERSION > 7
    CYString m_10;
#else
    char m_10[1];
#endif
};

#if VERSION > 8
class Class_004c0630 {
public:
    Class_004c0630(ostream *h) : m_00(h), m_04(0), m_08(0), m_0c(0) {}
    ~Class_004c0630();
    ostream *m_00;
    int m_04;
    char m_08;
    int m_0c;
};
#endif
class Class_004c0610 {
public:
#if VERSION > 7
    Class_004c0610(ostream *h) : m_00(h), m_04(0), m_08(0), m_0c(0) {}
#else
    Class_004c0610(ostream *h) : m_00(h), m_04(0), m_08(0) {}
#endif
#if VERSION > 7
    Class_004c0610(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004ef460();
#endif
    ~Class_004c0610();
    int FUN_004c0630();
    int FUN_004c0930(const char *s);
    int FUN_004c0ba0(int v);
    int Tell() { return m_00->tellp(); }
    void Seek(int n) { m_00->seekp(n); }
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

// A game unit as the description's sound uses it: its data record holds a table of sounds by event and a default.
class Table_004c1980 {
public:
    bool FUN_004c1980(unsigned key, int *out);
};
struct Data_0053e590 {
    char m_00[0x50];
    Table_004c1980 m_50;
    char m_51[0xf];
    int m_60;
};
class Unit_0053e590 {
public:
    char m_00[0x14];
    Data_0053e590 *m_14;
};


#if VERSION > 8
// The header of a data chunk and the extended form: in front of the description here, as the program's order asks.
class Class_Stream_004c0dc0;
class Class_004c0d80;
struct Rec_0053c3e0;
class BLKHeader {
public:
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
    BLKHeader(Class_004c0d80 *in, unsigned tag, int size);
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

// (the small functions of this file whose copies the program has under one place with those of other files are called by the names of the finished files: FITTED)
class Class_00541910 {
public:
    void SetKind(int n) { m_24 = n; }
    char m_00[0x24];
    int m_24;
};
class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_004c0d80 *in, unsigned tag, unsigned size, int version, int count) : BLKHeader(in, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
    int m_20;
    void LessOne_v1522() { m_24--; }
    int m_24;
};
#endif
#if VERSION > 8
struct Rec80_0053b360 {
    int First() const { return m_0c; }
    int m_00[3];
    int m_0c;
};
class MoveMessage {
public:
    int Target() const { return m_10; }
    int m_00[2];
    int m_08, m_0c, m_10;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (in the editor the same two small functions of another file: FITTED)
class Class_005a07f0 {
public:
    int GetDifficulty() const { return m_0c; }
    int GetHistory() const { return m_10; }
    int m_00[3];
    int m_0c, m_10;
};
#endif
#endif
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
#if VERSION >= V1_0_0_26
    void FUN_v26_00554830(const CYString &s);
    void FUN_v26_00554960(const CYString &s);
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetId() const { return m_04.m_00; }          // (FITTED: no copy)
#else
    int GetId() const { return m_04.m_00; }
#endif
#if VERSION <= 8
    int Kind() const { return m_04.m_04; }
    DescText Name() const { return m_04.m_08; }
    DescText Text() const { return m_10; }
#endif
    Class_0053b4c0 *Data() const { return m_1c; }
    void SetData(Class_0053b4c0 *p) { m_1c = p; }
    int FUN_0053b4c0(int v);
#if VERSION > 7
    int FUN_0053b4e0(const CYString &s);
#else
    int FUN_0053b4e0(const char *s);
#endif
    int FUN_0053b510(Class_0053b4c0 *p);
    Class_0053b1c0 m_04;
    DescText m_10;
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
#if VERSION > 8
class Class_004c0d80 {
public:
    Class_004c0d80(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
    ~Class_004c0d80();
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};
#endif
class Class_Stream_004c0dc0 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_Stream_004c0dc0(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_Stream_004c0dc0(istream *in) : m_00(in), m_04(0), m_08(0), v26_09(0) {}
#endif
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
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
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
#if VERSION > 8
class Class_004c0d80;
#else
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
        Set_00430070(tag, 0);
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
#if VERSION >= V1_0_0_26
    virtual void v26_03();
#endif
#if VERSION >= V1_0_0_26
    virtual const CYString *V3(int id);
#else
    virtual const char *V3(int id);
#endif
};

#include "common/desctable.h"
#if VERSION > 8
// (the program's list has begin, end and the look-up from the table's class, 0040bee0, 0040bec0 and 0040bf20)
#endif
// The base of the description lists: a map from id to description records.
#if VERSION > 8
// Its constructor is not in line; what it maps is not known (LIKELY).
#define Map_v1522_005ca0c0 NumberNames       // (the class of src/common/descfiles_v1522.h: one destructor in the program, 0041d510)
class Map_v1522_005ca0c0 {
public:
    // AT v1522 0x005ca0c0 ??0Map_v1522_005ca0c0@@QAE@XZ
    Map_v1522_005ca0c0();
    std::map<CYString, int, string_less_ci> m_00;       // (as in src/engine/GE_ActionDescList_part.h)
};

#else
#endif
class GameDescData;
class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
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
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator end() const { return m_08.end(); }
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator begin() const { return m_08.begin(); }
    GameDescData *Get(int n);
    bool FUN_0053b8e0(int id, GameDescData *e, char replace);
    void FUN_0053b980(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it);
    void FUN_0053b9b0(GameDescData *e);
    void FUN_0053ba30(int id);
    void FUN_0053bab0();
    GameDescData *FUN_0053baf0(RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator it);
#if VERSION > 8
    int FUN_v1522_005c1ce0(int kind);
#endif
    GameDescData *FUN_0053bb20(GameDescData *e);
    GameDescData *FUN_0053bba0(int id);
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::iterator FUN_0053bc20(int n);
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator begin() { return m_08.begin(); }
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator end() { return m_08.std().end(); }
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::const_iterator begin() const { return m_08.begin(); }
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::const_iterator end() const { return m_08.end(); }
    GameDescData *Find(unsigned id)
    {
        RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it = m_08.std().find(id);
        if (it != end())
            return it->second;
        return 0;
    }
    GameDescData *Get(int n)
    {
        RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it;
        it = begin();
        while (it != end() && n-- != 0)
            ++it;
        if (it != end())
            return it->second;
        return 0;
    }
    bool FUN_0053b8e0(int id, GameDescData *e, char replace);
    void FUN_0053b980(RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it);
    void FUN_0053b9b0(GameDescData *e);
    void FUN_0053ba30(int id);
    void FUN_0053bab0();
    GameDescData *FUN_0053baf0(RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator it);
#if VERSION > 8
    int FUN_v1522_005c1ce0(int kind);
#endif
    GameDescData *FUN_0053bb20(GameDescData *e);
    GameDescData *FUN_0053bba0(int id);
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator FUN_0053bc20(int n);
#endif
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::const_iterator FUN_v1522_005c1c80(int n) const;
    int FUN_v1522_005c1ce0(unsigned flags) const;
#endif
    GameDescData *FUN_0053bc80(int n);
    bool FUN_0053c020(Class_0053c020 *e);
    int FUN_0053c350() const;
#if VERSION > 8
    void FUN_0053c9a0(int id);
    // AT v1522 0x005c2cb0 ?FUN_v1522_005c2cb0@GameDescList@@QAEHPAX@Z
    int FUN_v1522_005c2cb0(void *entry);
    
#else
    void FUN_0053c9a0(int id);
#endif
    int FUN_0053c660(int *type);
    void FUN_0053c090(GameDescData *e);
    void FUN_0053c0b0();
    int FUN_0053bcf0(unsigned flags);
    GameDescData *FUN_0053bd70(unsigned flags, int n);
    GameDescData *FUN_0053be00(const char *name);
    int FUN_0053be90(const char *name);
#if VERSION >= V1_0_0_26
    GameDescData *FUN_v26_00555400(const CYString &name);
    int FUN_v26_005554f0(const CYString &name);
#endif
#if VERSION > 8
    const RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::container_type &CMap() const { return m_08.std(); }
    void SetDirty() { m_18 = 1; }
    int Id() const { return m_04; }
#else
    const RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::container_type &CMap() const { return m_08.std(); }
    void SetDirty() { m_18 = 1; }
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::iterator Look(unsigned id) { return m_08.std().find(id); }
    int Id() const { return m_04; }
    GameDescData *At(int n) const
    {
        RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::const_iterator it;
        it = begin();
        while (it != ((DescTable<GameDescData> *)this)->EndRec() && n-- != 0)
            ++it;
        if (it != ((DescTable<GameDescData> *)this)->EndRec())
            return it->second;
        return 0;
    }
#endif
#if VERSION > 8
#else
    int Count() const { return m_08.std().size(); }
#endif
#if VERSION > 8
    int m_04;
    CYString v1522_08;
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> > m_08;
#else
    int m_04;
#if VERSION > 8
    RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> > m_08;
#else
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> > m_08;
#endif
#endif
    char m_18;
    char m_19;
#if VERSION > 8
    Map_v1522_005ca0c0 v1522_38;
#endif
};

#if VERSION > 8
class Class_005cb3b0;
class Class_005c29d0 {
public:
    Class_005cb3b0 *&Functions() { return m_08; }
    char m_00[8];
    Class_005cb3b0 *m_08;
};
struct ListState_v1522 : GameDescList {     // (the name is ours)
    void SetDirty_v1522(char v) { m_18 = v; }
};
class Class_004d4f40;
class RGSCell {
public:
    void FUN_005ad120(int v) { m_00 = v; }
    int m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
class CYDialogManager {
public:
    Class_004d4f40 *Region() { return (Class_004d4f40 *)((GameDescList *)this)->m_08.entries(); }
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct ListCount_v902 {                    // (the name is ours: the editor has a copy of its own)
    int Count() { return ((GameDescList *)this)->m_08.entries(); }
};
#endif
struct Fixed_004c8a99;
class Point3 {
public:
    const Fixed_004c8a99 &FUN_00421660() const { return *(const Fixed_004c8a99 *)&m_04; }
    int m_00, m_04;
};
#endif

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

// Plain struct of 0x38 bytes zeroed by its constructor (another object file).
#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {
public:
    Class_0054e9d0();
    void FUN_0054eab0(const Class_0054e9d0 *o);
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    char *text_;                    // its own copy (4d2d10, 4d2ce0); 0x10 bytes in all
    unsigned long unk_04;
    unsigned long m_00;
    unsigned long m_04;
    int FUN_0054e910(class Class_Stream_004c0dc0 *s);
    int FUN_0054e990(class Class_Stream_004c0dc0 *s);
#else
    unsigned long m_00;
    unsigned long m_04;
    char m_08[0x30];
#endif
};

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
#if VERSION > 8
    void *FUN_0053ec90(int id);
    // AT v1522 0x005ccf30 ?FUN_v1522_005ccf30@Class_0053eb00@@QAEPAXPBD@Z
    void *FUN_v1522_005ccf30(const char *name);     // the entry of a list by its name
    // AT v1522 0x005ccfc0 ?FUN_v1522_005ccfc0@Class_0053eb00@@QAEPAUEntry_v1522_54@@PBD@Z
    struct Entry_v1522_54 *FUN_v1522_005ccfc0(const char *name);    // and what writes it
#else
    void *FUN_0053ec90(int id);
#endif
    int FUN_0053ee40(int tag);
    char m_00[VERSION > 8 ? 0x70 : 0x18];
};

// The holder of the shared chunk reader.
#if VERSION > 8
class IdTable_v1522 {       // (the class of src/common/descfiles_v1522.h: one destructor in the program, 00424150)
public:
    IdTable_v1522() {}
    std::map<CYString, void *, string_less_ci> m_00;        // LIKELY: the values are not known here
};
#endif
class Class_0053cc60 {
public:
    // AT v1522 0x005c6b00 ??0Class_0053cc60@@QAE@XZ
    Class_0053cc60();
    ~Class_0053cc60();
#if VERSION <= 8
    Class_0053eb00 *Index() const { return m_00; }
#endif
    Class_0053eb00 *m_00;
#if VERSION > 8
    RWTValDlist<CYString> v1522_04;
    IdTable_v1522 v1522_20;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline class IdNames *Ids() { return (class IdNames *)&v1522_20; }      // (no copy: a finished file has it by another name)
#else
    class IdNames *Ids() { return (class IdNames *)&v1522_20; }
#endif
    char v1522_40;                          // no records are looked up while it is set
    char Quiet_v1522() { return v1522_40; }
#endif
};

// The sound library and the player that opens one of its sounds.
class Sound_0053e590 {
public:
    virtual void V0();
    virtual void V1(int a, int b, int c);
    virtual void V2();
    virtual void V3();
};
class Player_006fa8bc {
public:
    virtual void V0();
    virtual Sound_0053e590 *V1(GameDescData *e, int id, int a, int b, int c, int d);
};
extern GameDescList *g_006fac48;
extern Player_006fa8bc *gF_006fa8bc;

Class_0053cc60 *FUN_0053ccf0();

// A loader context: its stream at +4, a count, the list being filled and the last record read.
class Loader_00564d60 {
public:
    Loader_00564d60(Class_0053eb00 *index, Class_Stream_004c0dc0 *s);
    int FUN_005650b0();
    void SetCurrent(GameDescData *p) { m_3c = p; }
    int FUN_00564e30(int a, void *b);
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

extern int gG_006fa894;

#if VERSION > 8         // (behind the classes: the place FITTED)
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
inline BLKHeader::BLKHeader(Class_004c0d80 *in, unsigned tag, int size) : m_1c((Class_Stream_004c0dc0 *)in)
{
    m_18 = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
#endif
