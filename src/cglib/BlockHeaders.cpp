// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj232 of the link of 1.0.0.26 (config/1.0.0.26/sources.tsv): the heads of tagged blocks (a tag of four letters
// and a size) in files and streams, and pieces of 256 bytes.
// AT v26 0x0060591c ?tellp@ostream@@QAEJXZ
#include "common/version.h"
#include <iostream.h>

#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "cglib/datafile.h"
#pragma hdrstop

#if VERSION > 7
#include "cglib/filehandles_v1512.h"
#define FUN_004d34b0(h, pos, whence) FUN_v1512_005019f0()->Seek(h, pos, whence)
#define FUN_004d3410(h, buf, n) FUN_v1512_005019f0()->Write(h, buf, n)
#else
extern "C" int __cdecl FUN_004d34b0(int h, int pos, int whence);          // moves; the new position, or less than 0
extern "C" int __cdecl FUN_004d3410(int h, const void *buf, int n);       // writes
#endif
extern "C" int __cdecl FUN_004d2fe0();                                    // the last error
extern "C" void __stdcall FUN_004d2eeb(const void *from, void *to, unsigned n);

// The output stream.
class Class_004c0630 {
public:
    int FUN_004c0630();                         // 0, or the error
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
    int FUN_004c08f0(const void *from, int n);
    ostream *m_00;
};

// The input stream.
class Class_004c0d80 {
public:
    int FUN_004c0d80();                         // 0, or the error
    int FUN_004c0dc0(void *to, int n);
    int FUN_004c0e00(int *v);
    int FUN_004c0e50(int *v);
};

// The head of a block; the longer kind has two more numbers.
struct Head_v26 {
    int tag;
    int size;
};

struct LongHead_v26 {
    int tag;
    int size;
    int m_08;
    int m_0c;
};

// Writes a head; returns its place.
// FUNCTION v26 0x004df320
int __cdecl FUN_v26_004df320(int h, const Head_v26 *head)
{
    int place = FUN_004d34b0(h, 0, 1);
    int r = FUN_004d3410(h, head, sizeof(Head_v26));
    if (r >= 0)
        r = place;
    return r;
}

// Fills in the size of the block that began at place, now that it is written.
// FUNCTION v26 0x004df350
int __cdecl FUN_v26_004df350(int h, Head_v26 *head, int place)
{
    int end = FUN_004d34b0(h, 0, 1);
    if (end < 0)
        return end;
    head->size = end - place - (int)sizeof(Head_v26);
    if (FUN_004d34b0(h, place, 0) < 0)
        return FUN_004d2fe0();
    if (FUN_004d3410(h, head, sizeof(Head_v26)) < 0)
        return FUN_004d2fe0();
    if (FUN_004d34b0(h, end, 0) < 0)
        return FUN_004d2fe0();
    return head->size;
}

// FUNCTION v26 0x004df3e0
int __cdecl FUN_v26_004df3e0(File_00503ab0 *f, Head_v26 *head)
{
    return FUN_00503840(f, head, sizeof(Head_v26));
}

// FUNCTION v26 0x004df400
int __cdecl FUN_v26_004df400(int h, const void *head, int n)
{
    int place = FUN_004d34b0(h, 0, 1);
    int r = FUN_004d3410(h, head, n);
    if (r >= 0)
        r = place;
    return r;
}

// FUNCTION v26 0x004df430
int __cdecl FUN_v26_004df430(int h, int place, int n)
{
    int end = FUN_004d34b0(h, 0, 1);
    if (end < 0)
        return end;
    return end - place - n;
}

// Writes something again at its place and returns to where the file stood.
// FUNCTION v26 0x004df460
int __cdecl FUN_v26_004df460(int h, const void *head, int n, int place)
{
    int end = FUN_004d34b0(h, 0, 1);
    if (end < 0)
        return end;
    if (FUN_004d34b0(h, place, 0) < 0)
        return FUN_004d2fe0();
    if (FUN_004d3410(h, head, n) < 0)
        return FUN_004d2fe0();
    if (FUN_004d34b0(h, end, 0) < 0)
        return FUN_004d2fe0();
    return n;
}

// FUNCTION v26 0x004df4e0
int __cdecl FUN_v26_004df4e0(const Head_v26 *head, Class_004c0630 *s, int *place)
{
    if (place != 0)
        *place = s->m_00->tellp();
    if (s->FUN_004c0750(head->tag) == 0)
        s->FUN_004c07a0(head->size);
    return s->FUN_004c0630();
}

// FUNCTION v26 0x004df520
int __cdecl FUN_v26_004df520(Head_v26 *head, Class_004c0d80 *s)
{
    if (s->FUN_004c0e00(&head->tag) == 0)
        s->FUN_004c0e50(&head->size);
    return s->FUN_004c0d80();
}

// FUNCTION v26 0x004df550
int __cdecl FUN_v26_004df550(const LongHead_v26 *head, Class_004c0630 *s, int *place)
{
    if (place != 0)
        *place = s->m_00->tellp();
    if (s->FUN_004c0750(head->tag) == 0 && s->FUN_004c07a0(head->size) == 0 && s->FUN_004c07a0(head->m_08) == 0)
        s->FUN_004c07a0(head->m_0c);
    return s->FUN_004c0630();
}

// FUNCTION v26 0x004df5b0
int __cdecl FUN_v26_004df5b0(LongHead_v26 *head, Class_004c0d80 *s)
{
    if (s->FUN_004c0e00(&head->tag) == 0 && s->FUN_004c0e50(&head->size) == 0 && s->FUN_004c0e50(&head->m_08) == 0)
        s->FUN_004c0e50(&head->m_0c);
    return s->FUN_004c0d80();
}

// FUNCTION v26 0x004df600
int __cdecl FUN_v26_004df600(void *to, Class_004c0d80 *s)
{
    return s->FUN_004c0dc0(to, 256);
}

// FUNCTION v26 0x004df620
int __cdecl FUN_v26_004df620(const void *from, Class_004c0630 *s)
{
    char piece[256];
    int r = 1;
    if (from != 0) {
        FUN_004d2eeb(from, piece, sizeof(piece));
        r = s->FUN_004c08f0(piece, sizeof(piece));
    }
    return r;
}
#endif
