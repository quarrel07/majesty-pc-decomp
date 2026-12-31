#pragma once
#if VERSION > 8
// The number of a line: a type with an assignment of its own (LIKELY: the item's assignment waits a round for it; the name is ours).
#if PROGRAM_OF_9 == 1
struct Fix {            // (the program has no free place for a copy of the assignment; made this way it leaves none, and the item's still waits: FITTED)
    __declspec(dllimport) __forceinline Fix &operator=(const Fix &o) { if (0) std::_Allocate(0, (std::_Aux_cont *)0); m_00 = o.m_00; return *this; }
    int m_00;
};
#else
struct Fix {
    Fix &operator=(const Fix &o) { m_00 = o.m_00; return *this; }
    int m_00;
};
#endif
#endif
// The list that holds strings, or strings with a number each (CYStrTbl.cpp). LIKELY a header: in 1.5.1.2 the members of its
// vectors stand in front of the set's, and the initializers of <iostream> behind them. The file name is made up.
// From 1.0.0.26 on one class holds every kind of list, in a vector of strings or, "named", of strings with a number
// each (class map: vtable 0x0063f6d8).
// AT v26 0x004f4e50 ?Word@Parser_v26_004d0a40@@QAEAAVCYString@@XZ
// AT v26 0x0063f6d8 ??_7List_v26_004d0a40@@6B@
// The archive a list is read from.
// AT v26 0x004cdb20 ??1Item_v26_004c0d60@@QAE@XZ
class Item_v26_004c0d60 {
public:
#if VERSION > 7
    Item_v26_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0), m_09(0), m_v1512_14(0), m_v1512_18(-1) {}
#else
    Item_v26_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0), m_09(0) {}
#endif
    ~Item_v26_004c0d60();
    istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    char m_0a[0xa];
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

class Parser_v26_004d0a40 {
public:
    virtual void V0();
#if VERSION > 7
#define NO_LINES , 0
    virtual char V1(const CYString &ends, const CYString *comment, int a, int b, int c, int d, int e);
    virtual char V2(const CYString &ends, const CYString *comment, int a, int b, int c, int d);
#else
#define NO_LINES
    virtual char V1(const CYString &ends, const CYString *comment, int a, int b, int c, int d);
    virtual char V2(const CYString &ends, const CYString *comment, int a, int b, int c);
#endif
    CYString &Word();
    bool AtEnd() const { return m_10->FUN_004c0d80() == 0x2000000a; }
    int Status() const { return m_10->FUN_004c0d80(); }
    int m_04;
    int m_08;
    int m_0c;
    Class_004c0d80 *m_10;
};

class List_v26_004d0a40 : public Class_004c36a0 {
public:
    struct Item {
#if VERSION > 8
        Item(int key, const CYString *text)
#else
        Item(const CYString *text, int key)
#endif
        {
#if VERSION > 8
            m_00.m_00 = key;
#else
            m_00 = key;
#endif
            if (text)
                m_04 = *text;
        }
#if VERSION <= 7
        ~Item() {}
#endif
#if VERSION > 8
        Fix m_00;                       // (its assignment waits a round, and so this one's: FITTED)
#else
        int m_00;
#endif
        CYString m_04;
    };
    typedef RWTValOrderedVector<Item> Named;
    typedef RWTValOrderedVector<CYString> Plain;
    List_v26_004d0a40();
    List_v26_004d0a40(const Hdr_004c3d70 *h, int size);
    List_v26_004d0a40(Parser_v26_004d0a40 *in, char type, Class_Buf_00502ad0 **names, char commas);
    virtual ~List_v26_004d0a40();
    virtual void v26_00(bool named);
    virtual int S2(int i);
    virtual int S3(int key);
    virtual char S8(int i, int text, int key);
    virtual char S9(int i, int text);
    virtual int S4();
    virtual int S5();
    virtual int S6(int out);
    virtual int S7(int out);
    virtual char S10(int i);
    virtual char S11(int key);
#if VERSION > 7
    virtual bool v1512_3c(int key, int text);
    virtual bool v1512_40(int i, int text);
#endif
    virtual int S12(int i);
    void FUN_v26_004d1220();
    void OneMore() { m_0c++; }
    int Texts() const { return m_plain->entries(); }     // FITTED: nobody calls it. For the order of the functions
#if VERSION > 8
    int Nameds() const { return sizeof(*m_named); }     // FITTED: nobody calls it. The vector with numbers is made in front of the set
#elif VERSION > 7
    int Nameds() const { return m_named->entries(); }     // the same, for the vector with numbers
#endif
#if VERSION <= 8
    int Append(const CYString *text) { return S9(S4(), (int)text); }
    int Append(const CYString *text, int key) { return S8(S4(), (int)text, key); }
#endif
    void AppendWord(Parser_v26_004d0a40 *&in, int key);
    int m_0c;
    union {
        Named *m_named;         // when v26_09
        Plain *m_plain;
    };
};

