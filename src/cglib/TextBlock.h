// Text styles: a style, a style with the position it starts at, and the list of these (src/cglib/RecordList.cpp has the list's functions).
#ifndef OBJ_004D16C0_H
#define OBJ_004D16C0_H
#include <vector>
#include "rw/tvordvec.h"

// A text style: color, background, font.
struct Quad_00505ba0 {
    Quad_00505ba0();
    int GetColor() const { return m_00; }
    int GetBack() const { return m_04; }
    Quad_00505ba0(const Quad_00505ba0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c) {}
    void SetColor(int c) { m_00 = c; }
    void SetBack(int c) { m_04 = c; }
    void SetFont(int c) { m_08 = c; }
#if VERSION > 8
    void FUN_v1522_006e0dd0();          // no color and no font of its own
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// A style record: the Quad is the style, m_10 is the position it starts at.
struct Rec_00505bc0 : Quad_00505ba0 {
    Rec_00505bc0() : m_10(0) {}
    Rec_00505bc0(int pos) : m_10(pos) {}
    int m_10;
};

// A list of record pointers, kept in order of m_10.
class Class_00505bc0 {
public:
    std::vector<Rec_00505bc0 *>::iterator Find_00505bc0(int pos);
    void Insert_00505bf0(int pos, int n);
    void Remove_00505c30(int pos, int n);
    void Extend_00505d20(int pos, int end);
    void InsertAt_00505df0(std::vector<Rec_00505bc0 *>::iterator &where, const Rec_00505bc0 &r);
    void Clear()
    {
        std::vector<Rec_00505bc0 *>::iterator it;
        for (it = m_list.begin(); it != m_list.end(); ++it)
            delete *it;
        m_list.clear();
    }
    // FUNCTION 0x004d1790
    void Add_004d1790(const Rec_00505bc0 *r)
    {
        m_list.append(new Rec_00505bc0(*r));
    }
    void SetAll_00505cc0(int v);
    void SetAll4_00505cf0(int v);
    Class_00505bc0 &Assign_00505f80(const Class_00505bc0 &o);
    RWTValOrderedVector<Rec_00505bc0 *> m_list;
};

#endif
