// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj244 of the link of 1.0.0.26 (config/1.0.0.26/sources.tsv): the queue of the mouse's messages.
#include "common/version.h"
#include <iostream>
#include "common/angle.h"

#if VERSION >= V1_0_0_26
// A mouse message and what came with it.
enum { MOUSE_MSG, MOUSE_WP, MOUSE_COUNT, MOUSE_X, MOUSE_Y };
struct MouseEvent {
    int f[5];
};
#if VERSION > 8
extern MouseEvent gR_00656b08[20];
extern int gF_00656cf8;
extern int gB_00656cfc;
extern short g_00656d00;
#else
MouseEvent gR_00656b08[20];
int gF_00656cf8;                        // the last one's place
int gB_00656cfc;                        // how many there are
short g_00656d00;                       // counts them
#endif

void FUN_004c4c60();                    // looks for new messages
void FUN_004c5a00(int *x, int *y);      // where the mouse is
#if VERSION > 8
static
#endif
int FUN_004c53b0(int msg, int *x, int *y, int *z, int consume);

void FUN_004bb6a0(const char *msg, ...);
#if VERSION > 8
#else
unsigned gA_v26_006bfd2c;
#endif
extern unsigned g_006569dc;
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
short g_00656d00;                       // counts them
int gB_00656cfc;                        // how many there are
int gF_00656cf8;                        // the last one's place
unsigned gA_v26_006bfd2c;
MouseEvent gR_00656b08[20];
#endif

// FUNCTION v26 0x004e8610
void FUN_v26_004e8610()
{
    gA_v26_006bfd2c |= 2;
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Mouse input inited\r\n");
}

// FUNCTION v26 0x004e8640
void FUN_v26_004e8640()
{
    gA_v26_006bfd2c &= ~2;
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Mouse input stopped\r\n");
}

// FUNCTION 0x004c4b10
void __cdecl FUN_004c4b10(int msg, int wp, int x, int y)
{
    g_00656d00++;
    gF_00656cf8++;
    if (gF_00656cf8 == 0x14)
        gF_00656cf8 = 0;
    int *e = gR_00656b08[gF_00656cf8].f;
    e[MOUSE_MSG] = msg;
    e[MOUSE_WP] = wp;
    e[MOUSE_X] = x;
    e[MOUSE_Y] = y;
    e[MOUSE_COUNT] = g_00656d00;
    if (gB_00656cfc < 0x14)
        gB_00656cfc++;
}

#if VERSION <= 8
// FUNCTION v26 0x004e86d0
void FUN_v26_004e86d0()
{
    gF_00656cf8 = 0;
    gB_00656cfc = 0;
    g_00656d00 = 0;
}
#else
void FUN_v26_004e86d0();
#endif

#if VERSION <= 8
// FUNCTION 0x004c52b0
int FUN_004c52b0(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x201, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x204, x, y, z, 1))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x207, x, y, z, 1))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}
#else
int FUN_004c52b0(int mask, int *x, int *y, int *z);
#endif

#if VERSION > 8
// Takes the messages before number STAMP out of the queue.
// FUNCTION v1522 0x00655fe0
#if VERSION > 8
static          // (no caller outside this file: the compiler takes its own way with it)
#endif
void FUN_v1522_00655fe0(short stamp)
{
    int i = gF_00656cf8;
    for (int n = 0; n < gB_00656cfc; n++) {
        MouseEvent *e = &gR_00656b08[i];
        if (e->f[MOUSE_COUNT] < stamp) {
            int j = i;
            for (int k = n + 1; k < gB_00656cfc; k++) {
                if (--j < 0)
                    j = 19;
                MouseEvent *src = &gR_00656b08[j];
                *e = *src;
                e = src;
            }
            gB_00656cfc--;
        } else if (--i < 0)
            i = 19;
    }
}

// FUNCTION 0x004c53b0
static int FUN_004c53b0(int msg, int *x, int *y, int *z, int consume)
{
    int i = gF_00656cf8;
    int count = gB_00656cfc;
    for (int n = 0; n < count; n++) {
        MouseEvent *e = &gR_00656b08[i];
        if (e->f[MOUSE_MSG] == msg) {
            *y = e->f[MOUSE_Y];
            *x = e->f[MOUSE_X];
            if (z != 0)
                *z = e->f[MOUSE_WP];
            if (consume) {
                short stamp = (short)e->f[MOUSE_COUNT];
                for (n++; n < count; n++) {
                    if (--i < 0)
                        i = 19;
                    MouseEvent *src = &gR_00656b08[i];
                    *e = *src;
                    e = src;
                }
                gB_00656cfc = --count;
                FUN_v1522_00655fe0(stamp);
                if (gB_00656cfc == 0)
                    g_00656d00 = 0;
            }
            return 1;
        }
        if (--i < 0)
            i = 19;
    }
    return 0;
}

// FUNCTION v26 0x004e86d0
void FUN_v26_004e86d0()
{
    gF_00656cf8 = 0;
    gB_00656cfc = 0;
    g_00656d00 = 0;
}

// FUNCTION 0x004c52b0
int FUN_004c52b0(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x201, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x204, x, y, z, 1))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x207, x, y, z, 1))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}
#else
// FUNCTION 0x004c53b0
#if VERSION > 8
static
#endif
int FUN_004c53b0(int msg, int *x, int *y, int *z, int consume)
{
    int n = 0;
    int i = gF_00656cf8;
    {
        while (n < gB_00656cfc) {
            MouseEvent *e = &gR_00656b08[i];
            int cur = e->f[MOUSE_MSG];
            if (cur == msg) {
                *y = e->f[MOUSE_Y];
                *x = e->f[MOUSE_X];
                if (z)
                    *z = e->f[MOUSE_WP];
                if (consume) {
                    int c0 = gB_00656cfc;
                    n++;
                    short stamp = (short)e->f[MOUSE_COUNT];
                    MouseEvent *dst = e;
                    if (n < c0) {
                        do {
                            i--;
                            if (i < 0)
                                i = 19;
                            n++;
                            MouseEvent *src = &gR_00656b08[i];
                            *dst = *src;
                            dst = &gR_00656b08[i];
                        } while (n < gB_00656cfc);
                    }
                    int cnt = --gB_00656cfc;
                    int head = gF_00656cf8;
                    if (0 < cnt) {
                        int st = stamp;
                        int m = 1;
                        do {
                            MouseEvent *p = &gR_00656b08[head];
                            if (p->f[MOUSE_COUNT] < st) {
                                int j = head;
                                int mm = m;
                                dst = p;
                                if (m < cnt) {
                                    do {
                                        j--;
                                        if (j < 0)
                                            j = 19;
                                        mm++;
                                        MouseEvent *src = &gR_00656b08[j];
                                        *dst = *src;
                                        dst = src;
                                    } while (mm < gB_00656cfc);
                                }
                                cnt = --gB_00656cfc;
                            } else {
                                head--;
                                if (head < 0)
                                    head = 19;
                            }
                            m++;
                        } while (m - 1 < cnt);
                    }
                    if (cnt == 0)
                        g_00656d00 = 0;
                }
                return 1;
            }
            i--;
            if (i < 0)
                i = 19;
            n++;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x004c5500
int FUN_004c5500(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x201, x, y, z, 0))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x204, x, y, z, 0))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x207, x, y, z, 0))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}

// FUNCTION 0x004c5600
int FUN_004c5600(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x202, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x205, x, y, z, 1))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x208, x, y, z, 1))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}

// FUNCTION 0x004c5700
int FUN_004c5700(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x202, x, y, z, 0))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x205, x, y, z, 0))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x208, x, y, z, 0))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}

// FUNCTION 0x004c5800
int FUN_004c5800(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x203, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x206, x, y, z, 1))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x209, x, y, z, 1))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}

// FUNCTION 0x004c5900
int FUN_004c5900(int mask, int *x, int *y, int *z)
{
    FUN_004c4c60();
    if (mask & 1) {
        if (FUN_004c53b0(0x203, x, y, z, 0))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x206, x, y, z, 0))
            return 2;
    }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    if (mask & 4) {
        if (FUN_004c53b0(0x209, x, y, z, 0))
            return 4;
    }
#endif
#endif
    FUN_004c5a00(x, y);
    return 0;
}
#endif

#if VERSION > 8

#endif
