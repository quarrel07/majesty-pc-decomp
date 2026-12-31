// The classes of src/cglib/CYString.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions; the file name is ours).
#ifndef OBJ_V26_004CCF10_V1522_H
#define OBJ_V26_004CCF10_V1522_H
#include "common/version.h"
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
unsigned long __stdcall FUN_004d2f6e(unsigned long v);
extern "C" int __cdecl FUN_v26_00515870(const unsigned short **s, const unsigned short *end, unsigned char **d, unsigned char *room);
extern "C" int __cdecl FUN_v26_005159f0(const unsigned char **s, const unsigned char *end, unsigned short **d, unsigned short *room);

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
    ostream *m_00;
    int m_04;
    char m_08;
};

class Class_004c0d80 {
public:
    Class_004c0d80(istream *i) { m_00 = i; m_04 = 0; m_08 = 0; v26_09 = 0;
        v1512_14 = 0; v1512_18 = -1;
    }
    ~Class_004c0d80();
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_v26_004cdcb0(unsigned short *p);
    istream *m_00;
    int m_04;
    char m_08;
    char v26_09;
    int v26_0c;
    int v26_10;
    int FUN_v1512_004efb30();       // where the stream ends
    int v1512_14;
    int v1512_18;
};
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_00436780 {        // (nothing calls it there: its name is ours)
    // FUNCTION v901 0x00436780
    int Get() const { return m_00; }
    int m_00;
};
#endif
#endif

static int g_v26_00671ad0 =
#include "v26_00671ad0.h"
;
static int g_v26_00671ad4 =
#include "v26_00671ad4.h"
;
static int g_v26_00671ad8 =
#include "v26_00671ad8.h"
;
int g_wide;

unsigned short g_emptyWide[2] = {
#include "v1512_006c5524.h"
};
unsigned char g_emptyBytes[4] = { 0 };      // (written with its zero: so it stands behind g_wide in the .bss)


// Written out where they are used: the program has no copies of such functions (the names are ours).
#define LENGTH_OF_CHARS(N, S) int N; { int n_ = 0; for (const char *p_ = (S); *p_ != 0; p_++) n_++; N = n_; }
#define LENGTH_OF(N, T, S) int N; { int n_ = 0; const T *s_ = (S); if (s_ != 0) { while (*s_++ != 0) n_++; } N = n_; }
#define LENGTH_OF_BYTES(N, S) int N = 0; if ((S) != 0) { while ((S)[N] != 0) N++; }
#define copy(D, S, N) FUN_004d2eeb(S, D, (N) * sizeof(*(D)) + sizeof(*(D)))
#define hasWide(S) CYString::needsWide(S)
#define widen(D, S) { unsigned short *d_ = (D); const unsigned char *s_ = (S); while (*s_ != 0) *d_++ = *s_++; *d_ = 0; }
#endif
