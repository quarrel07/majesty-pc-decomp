// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): the dialog stream opcode skipper.

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

void FUN_004f5f50(const char *msg, ...);

// A cursor over a list of opcodes (CYDialog stream); -1 ends a list.
class Class_Ops_00500820 {
public:
    void FUN_00500820(int a);
    int FUN_00500aa0();
    void FUN_00500a70();
    int m_00;
    int *m_04;
};

#if VERSION > 8
// FUNCTION 0x00500820
void Class_Ops_00500820::FUN_00500820(int a)
{
    switch (*m_04) {
    case 0x17:
        while (*m_04 != 0x18) {
            int op = *m_04;
            m_04++;
            switch (op) {
            case 1:
            case 7:
            case 12:
            case 13:
            case 17:
            case 25:
            case 26:
                m_04++;
            }
        }
        m_04++;
        return;
    case -1:
        m_04++;
        return;
    case 2:
    case 0x2a:
        m_04 += 5;
        return;
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
        m_04++;
        m_04 += *m_04 + 1;
        return;
    case 0x2e:
    case 0x2f:
        if (a == 1000) {
            m_04 += 4;
            return;
        }
        m_04 += 3;
        return;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
    case 0x10a:
    case 0x10b:
    case 0x10c:
    case 0x35:
        m_04 += 2;
        return;
    }
    FUN_004f5f50("Unknown opcode in CYDialog Stream");
}
#else
// FUNCTION 0x00500820
void Class_Ops_00500820::FUN_00500820(int a)
{
    switch (*m_04) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
    case 0x10a:
    case 0x10b:
#if VERSION >= V1_0_0_26
    case 0x10c:
    case 0x35:
#endif
        m_04 += 2;
        return;
    case 2:
    case 0x2a:
        m_04 += 5;
        return;
    case 0x17:
        while (*m_04 != 0x18) {
            switch (*m_04++) {
            case 1:
            case 7:
            case 12:
            case 13:
            case 17:
            case 25:
            case 26:
                m_04++;
            }
        }
        m_04++;
        return;
    case -1:
        m_04++;
        return;
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
        m_04++;
        m_04 += *m_04 + 1;
        return;
    case 0x2e:
    case 0x2f:
        if (a == 1000) {
            m_04 += 4;
            return;
        }
        m_04 += 3;
        return;
    }
    FUN_004f5f50("Unknown opcode in CYDialog Stream");
}
#endif

// FUNCTION 0x00500a70
void Class_Ops_00500820::FUN_00500a70()
{
    int v = *m_04;
    m_04++;
    while (*m_04 != -1)
        FUN_00500820(v);
    m_04++;
}

// FUNCTION 0x00500aa0
int Class_Ops_00500820::FUN_00500aa0()
{
    int n = 0;
    int *start = m_04;
#if VERSION > 8
    while (*m_04 != -1) {
        int v = *m_04;
        if (v != 1000)
            n++;
        m_04++;
        while (*m_04 != -1)
            FUN_00500820(v);
        m_04++;
    }
#else
    if (*m_04 != -1) {
#if VERSION > 8
        while (*m_04 != -1) {
#else
        do {
#endif
            int v = *m_04;
            if (v != 1000)
                n++;
            m_04++;
            while (*m_04 != -1)
                FUN_00500820(v);
            m_04++;
#if VERSION > 8
        }
#else
        } while (*m_04 != -1);
#endif
    }
#endif
    m_04 = start;
    return n;
}
