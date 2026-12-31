// TextBlock.h as obj222 (src/cglib/TextBlock.cpp) of 2018 needs it: the small functions stand at the end of TextBlock_text.h, by the order of the functions.
// Text styles: a style, a style with the position it starts at, and the list of these (src/cglib/RecordList.cpp has the list's functions).
#ifndef OBJ_004D16C0_H
#define OBJ_004D16C0_H        // (in place of that header)
#include <vector>
#include "rw/tvordvec.h"

// A text style: color, background, font.
struct Quad_00505ba0 {
    Quad_00505ba0();
    int GetColor() const;
    int GetBack() const;
    Quad_00505ba0(const Quad_00505ba0 &o);
    void SetColor(int c);
    void SetBack(int c);
    void SetFont(int c);
    void FUN_v1522_006e0dd0();          // no color and no font of its own
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// A style record: the Quad is the style, m_10 is the position it starts at.
struct Rec_00505bc0 : Quad_00505ba0 {
    Rec_00505bc0() : m_10(0) {}
    Rec_00505bc0(int pos);
    Rec_00505bc0(const Rec_00505bc0 &o);
    int Pos() const;
    void SetPos(int pos);
    int m_10;
};

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (a class of this program that nothing uses; its name is ours. Its small functions stand in TextBlock_text.h)
struct Part_v901_00473520 {
    ~Part_v901_00473520();
    void Set(int v);
    int Get() const;
    int m_00;
};
#endif
#endif

// A list of record pointers, kept in order of m_10.
typedef RWTValOrderedVector<Rec_00505bc0 *>::iterator RecIter_00505bc0;    // (first the list's own class, then the vector: the order of the functions)
class Class_00505bc0 {
public:
    RecIter_00505bc0 Find_00505bc0(int pos);
    void Insert_00505bf0(int pos, int n);
    void Remove_00505c30(int pos, int n);
    void Extend_00505d20(int pos, int end);
    void InsertAt_00505df0(RecIter_00505bc0 &where, const Rec_00505bc0 &r);
    // FITTED: nothing in this file calls these two, but the library's functions they use stand where the program has them.
    void RemoveAt(RecIter_00505bc0 it) { m_list.std().erase(it); }
    int Count() const { return m_list.entries(); }
    RecIter_00505bc0 End() { return m_list.end(); }
    // FUNCTION 0x004d1790
    void Add_004d1790(const Rec_00505bc0 *r)
    {
        m_list.append(new Rec_00505bc0(*r));
    }
    void Clear()
    {
        for (RecIter_00505bc0 it = m_list.begin(); it != m_list.end(); ++it)
            delete *it;
        m_list.clear();
    }
    void SetAll_00505cc0(int v);
    void SetAll4_00505cf0(int v);
    Class_00505bc0 &Assign_00505f80(const Class_00505bc0 &o);
    RWTValOrderedVector<Rec_00505bc0 *> m_list;
};

#endif
