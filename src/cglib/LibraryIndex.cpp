// CL_FLAGS: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532d04 ?RWTOOL_INDEX@@YAPBURWCatMsg@@XZ
// AT 0x004e99a0 ?FUN_004e99a0@Class_004ea090@@QAEPAURow_004eac90@@H@Z
// AT 0x0050c7a0 ?FUN_0050c7a0@Row_004eac90@@QAEXH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x0050c650 ??0Row_004eac90@@QAE@XZ
// AT 0x004e9970 ??1Row_004eac90@@QAE@XZ
// AT 0x0050c720 ??4Row_004eac90@@QAEAAU0@ABU0@@Z
// AT 0x004e9930 ??1FileHeader_004e9700@@QAE@XZ
// AT v1512 0x004de080 ?RWTOOL_INDEX@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "rw/tvvector.h"

class Stream_004eaa90 {
public:
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
};

struct Rec_004eac90 {
    bool FUN_004ea430(Stream_004eaa90 *s);
    int m_00;
    int m_04;
#if VERSION > 7
    unsigned m_08;
#else
    int m_08;
#endif
#if VERSION > 7
    char m_0c[0x24];
#else
    char m_0c[0x20];
#endif
};

// One row of the table (0x14 bytes): its records and the table that holds it.
struct Row_004eac90 {
    Row_004eac90();
    ~Row_004eac90();
    Row_004eac90 &operator=(const Row_004eac90 &o);
    void FUN_0050c7a0(int count);
    bool FUN_0050c7e0(Stream_004eaa90 *s, unsigned long pos);
    int m_00;
    int m_04;
    class Class_004ea090 *m_08;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_0c;
#else
    char v26_0c[4];
#endif
#endif
    RWTValVector<Rec_004eac90> m_0c;
};

typedef RWTValVector<Row_004eac90> Rows_004eae50;

#if VERSION > 8
// (FITTED: the vectors' lengths have no free place under their own names here; this getter, of 016, has the same bytes)
#if PROGRAM_OF_9 == 1
#define Pair_0043f3e0 Part_v901_00436780        // (FITTED too: the script compiler has no getter of 016; one of obj295 has the bytes)
#define First Get
#endif
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    int First() const { return m_00; }
    int m_00;
    int m_04;
};
#define FIRST_WORD(v) ((const Pair_0043f3e0 &)(v)).First()
#define ROWS_LENGTH FIRST_WORD(m_08)
#endif
class Class_004ea090 {
public:
    bool FUN_004eaa90(Stream_004eaa90 *s);
#if VERSION > 7
    void FUN_004eac90(unsigned pos, int n);
#else
    void FUN_004eac90(int pos, int n);
#endif
    void FUN_004eae10(int n);
    Row_004eac90 *FUN_004ead10(int id, int v);
    Row_004eac90 *FUN_004e99a0(int id);
    bool FUN_004ead80(int id, int v);
    int m_00;
    int m_04;
    Rows_004eae50 m_08;
};

// The header of the table as written to the file; the rows follow it.
struct FileHeader_004e9700 {
    int m_id;
    int m_04;
    int m_version;
    int m_count;
    int m_size;
    Row_004eac90 m_rows[0];
};

#if VERSION > 8
// The rows' operator [], written out for them (FITTED: it stands in front of the first function there).
template <> inline Row_004eac90 &RWTValVector<Row_004eac90>::operator[](size_t i)
{
    boundsCheck(i);
    return array_[i];
}
#endif

#if VERSION > 8
// FUNCTION 0x004eac90
#if VERSION > 7
void Class_004ea090::FUN_004eac90(unsigned pos, int n)
#else
void Class_004ea090::FUN_004eac90(int pos, int n)
#endif
{
    int i = ROWS_LENGTH;
    while (i-- != 0) {
        Row_004eac90 *row = &m_08(i);
        int j = FIRST_WORD(row->m_0c);
        while (j-- != 0) {
            Rec_004eac90 *r = &row->m_0c(j);
            if (r->m_08 >= pos)
                r->m_08 += n;
        }
    }
}
#endif

// FUNCTION 0x004eaa90
bool Class_004ea090::FUN_004eaa90(Stream_004eaa90 *s)
{
#if VERSION > 8
    if (0) ((RWTValVector<Row_004eac90> *)0)->reshape(0);      // (no code; FITTED: the function stands among the late ones)
#endif
#if VERSION > 8
    FileHeader_004e9700 h;
    int recs = 0;
    h.m_id = m_00;
    h.m_04 = m_04;
    h.m_version = 0x10001;
    h.m_count = ROWS_LENGTH;
    int i = h.m_count;
    while (i-- != 0) {
        recs += FIRST_WORD(m_08(i).m_0c);
    }
    h.m_size = recs * 0x1c + h.m_count * 8;
#else
    int n = m_08.length();
    FileHeader_004e9700 h;
    int recs = 0;
    h.m_id = m_00;
    h.m_04 = m_04;
    h.m_version = 0x10001;
    h.m_count = n;
    int i = n;
    while (i-- != 0) {
        recs += m_08(i).m_0c.length();
    }
    h.m_size = recs * 0x1c + n * 8;
#endif
    if (s->FUN_004c0750(h.m_id) == 0 && s->FUN_004c0750(h.m_04) == 0 && s->FUN_004c0750(h.m_version) == 0
        && s->FUN_004c07a0(h.m_count) == 0)
        s->FUN_004c07a0(h.m_size);
    unsigned long pos = h.m_count * 8 + 0x14;
    int r;
    for (r = 0; r < h.m_count; r++) {
        if (s->FUN_004c0630() != 0)
            break;
        Row_004eac90 *row = &m_08(r);
        row->FUN_0050c7e0(s, pos);
#if VERSION > 8
        pos += 8 + FIRST_WORD(row->m_0c) * 0x1c;
#else
        pos += 8 + row->m_0c.length() * 0x1c;
#endif
    }
    for (r = 0; r < h.m_count; r++) {
        if (s->FUN_004c0630() != 0)
            break;
        Row_004eac90 *row = &m_08(r);
#if VERSION > 8
        if (s->FUN_004c07a0(FIRST_WORD(row->m_0c)) == 0 && s->FUN_004c07a0(row->m_04) == 0) {
#else
        if (s->FUN_004c07a0(row->m_0c.length()) == 0 && s->FUN_004c07a0(row->m_04) == 0) {
#endif
#if VERSION > 8
            for (int k = 0; k < (int)FIRST_WORD(row->m_0c); k++) {
#else
            for (int k = 0; k < (int)row->m_0c.length(); k++) {
#endif
                if (s->FUN_004c0630() != 0)
                    break;
#if VERSION > 8
                Rec_004eac90 &rec = row->m_0c(k);
                rec.FUN_004ea430(s);
#else
                row->m_0c(k).FUN_004ea430(s);
#endif
            }
        }
    }
    return s->FUN_004c0630() == 0;
}

#if VERSION > 8
// FUNCTION 0x004eae10
void Class_004ea090::FUN_004eae10(int n)
{
    m_08.reshape(n);
    int i = n;
    while (i-- != 0)
        m_08(i).m_08 = this;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004eac90
#if VERSION > 7
void Class_004ea090::FUN_004eac90(unsigned pos, int n)
#else
void Class_004ea090::FUN_004eac90(int pos, int n)
#endif
{
    int i = m_08.length();
    while (i-- != 0) {
        Row_004eac90 *row = &m_08(i);
        int j = row->m_0c.length();
        while (j-- != 0) {
            Rec_004eac90 *r = &row->m_0c(j);
            if (r->m_08 >= pos)
                r->m_08 += n;
        }
    }
}
#endif

// The row with this id, added when there is none.
// FUNCTION 0x004ead10
Row_004eac90 *Class_004ea090::FUN_004ead10(int id, int v)
{
    Row_004eac90 *row = FUN_004e99a0(id);
    if (row == 0) {
#if VERSION > 8
        FUN_004eae10(ROWS_LENGTH + 1);
#else
        FUN_004eae10(m_08.length() + 1);
#endif
#if VERSION > 8
        row = &m_08[ROWS_LENGTH - 1];
#else
        row = &m_08[m_08.length() - 1];
#endif
        row->m_00 = id;
        row->m_04 = v;
    }
    return row;
}

// FUNCTION 0x004ead80
bool Class_004ea090::FUN_004ead80(int id, int v)
{
    if (FUN_004ead10(id, 0)) {
        Row_004eac90 *row = FUN_004e99a0(id);
#if VERSION > 8
        row->FUN_0050c7a0(FIRST_WORD(row->m_0c) + v);
#else
        row->FUN_0050c7a0(row->m_0c.length() + v);
#endif
        return true;
    }
    return false;
}

#if VERSION <= 8
// FUNCTION 0x004eae10
void Class_004ea090::FUN_004eae10(int n)
{
    m_08.reshape(n);
    int i = n;
    while (i-- != 0)
        m_08(i).m_08 = this;
}
#endif
