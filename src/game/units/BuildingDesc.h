// The classes of src/game/units/BuildingDesc.cpp.
#ifndef OBJ_00413180_H
#define OBJ_00413180_H

#if VERSION > 8
typedef float Real_v1522;
typedef unsigned Id_v1522;      // the stream's own functions for unsigned are called for it
#else
typedef int Real_v1522;
typedef int Id_v1522;
#endif

// The binary data stream the chunks are written to (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    void FUN_004c0e00(int *v);
    void FUN_004c0e50(int *v);
#if VERSION > 8
    // AT v1522 0x0066b130 ?FUN_v1522_0066b130@Class_Stream_004c0dc0@@QAEXPAH@Z
    void FUN_v1522_0066b130(int *v);     // the bytes of FUN_004c0e50, for another type of number
#endif
#if VERSION > 8
    int FUN_004c0e50(unsigned *v);
    int FUN_004c0e50(unsigned long *v);
#endif
    void FUN_004c0ea0(int *v);
    int FUN_004c0d80();
    void FUN_004c0750(int v);
    void FUN_004c07a0(int v);
    void FUN_004c0840(Real_v1522 v);
    int FUN_004c0630();
};

// Writer context of a save (another object file): its stream and a count of the chunks written.
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

// The header of a data chunk, the extended form (vtable 0x6147a8, in the type information as BLKHeaderEx); the
// constructor is inline.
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
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s) : BLKHeader(tag, s)
    {
        m_20 = 5;
        m_24 = 0;
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};

// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1() = 0;
    virtual unsigned int V2(unsigned int);
    virtual void V3();
    void FUN_00412110();
};

#if VERSION > 8
// FITTED, as Has, Count and the written-out constructor of IdMap_004c1700: by the order of the functions
inline void T_v1522() { std::vector<int> l; }
#endif
// The two tables of a description (their save functions are in another object file).
class IdMap_004c1700;
#if VERSION > 8
// The order of the numbers in both tables: a structure of its own, not std::less (its temporary is cleared: 004203f0); the name is ours.
struct IdLess_v1522 {
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
#else
#define IdLess_v1522 std::less<unsigned long>
#endif
#if VERSION > 8
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, IdLess_v1522> {
#endif
public:
#if VERSION > 8
    IdMap_004c1700() {}
#endif
#if VERSION > 8
    ~IdMap_004c1700();
#else
    ~IdMap_004c1700() {}
#endif
#if VERSION > 8
    bool Has(unsigned long id) const { return std().find(id) != std().end(); }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Remove2(unsigned long id) { for (iterator i = begin(); i != end(); ++i) if ((*i).first == id) { std().erase(i); break; } }      // FITTED: the set's own loop, by the order of the functions; nothing here calls it
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    void Remove(unsigned long id) { std().erase(std().find(id)); }      // (its name is ours; nothing here calls it)
#endif
#if VERSION > 8
    void Clear2() { clear(); }
#endif
#if VERSION > 8
    int Count() const { return entries(); }
#endif
    void FUN_004c1700(Class_Stream_004c0dc0 *s);
    void FUN_004c17c0(Class_Stream_004c0dc0 *s);
    void FUN_004c1c60(const IdMap_004c1700 &o);
};

#if VERSION > 8
// (behind the class: who calls it waits a round)
inline IdMap_004c1700::~IdMap_004c1700() {}
#endif
#endif
