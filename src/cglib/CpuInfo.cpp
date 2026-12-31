// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj302 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"

// What the processor is: the vendor text, the CPUID family, the feature bits, and the flag tests that tell an 8086, 80286
// and 80386 apart. LIKELY after the example source Intel published for CPUID (its shape; not compared).
// The two instructions are written as bytes: with the assembler's own cpuid the compiler knows that edx changes and
// 0050b930 comes out different, so the original wrote the bytes too.

#define CPUID __asm _emit 0x0f __asm _emit 0xa2
#if VERSION > 7
#define KEEP __asm push ebx __asm push edx __asm push ecx
#define BACK __asm pop ecx __asm pop edx __asm pop ebx
#else
#define KEEP
#define BACK
#endif
#define RDTSC __asm _emit 0x0f __asm _emit 0x31

struct TimeStamp_0050b930 {
    unsigned long high;
    unsigned long low;
};

int g_00697f14;

unsigned short FUN_0050ba10();
unsigned long FUN_0050beb0();

// FUNCTION 0x0050b930
TimeStamp_0050b930 FUN_0050b930()
{
    TimeStamp_0050b930 t;
    unsigned long features = FUN_0050beb0();
    t.low = 0;
    t.high = 0;
    if (features & 0x10) {
        __asm {
            RDTSC
            mov t.low, eax
            mov t.high, edx
        }
    }
    return t;
}

// FUNCTION v1522 0x006daeb0
static unsigned short CheckClone()
{
    short cpu = 0;
    __asm {
        mov ax, 0x5555
        xor dx, dx
        mov cx, 2
        div cx
        clc
        jnz no_clone
        jmp clone
    no_clone:
        stc
    clone:
        pushf
        pop ax
        and al, 1
        xor al, 1
        mov cpu, ax
    }
    cpu &= 1;
    return cpu;
}

// FUNCTION v1522 0x006daef0
static unsigned short Check8086()
{
    unsigned short cpu = 0xffff;
    __asm {
        pushf
        pop ax
        mov cx, ax
        and ax, 0xfff
        push ax
        popf
        pushf
        pop ax
        and ax, 0xf000
        cmp ax, 0xf000
        mov cpu, 0
        je done
        mov cpu, 0xffff
    done:
        push cx
        popf
        mov ax, cpu
    }
    return cpu;
}

// FUNCTION v1522 0x006daf40
static unsigned short Check80286()
{
    unsigned short cpu = 0xffff;
    __asm {
        pushf
        pop cx
        mov bx, cx
        or cx, 0xf000
        push cx
        popf
        pushf
        pop ax
        and ax, 0xf000
        mov cpu, 2
        jz done
        mov cpu, 0xffff
    done:
        push bx
        popf
        mov ax, cpu
    }
    return cpu;
}

// FUNCTION v1522 0x006daf90
static unsigned short Check80386()
{
    unsigned short cpu = 0xffff;
    __asm {
        mov bx, sp
        and sp, 0xfffc
        pushfd
        pop eax
        mov ecx, eax
        xor eax, 0x40000
        push eax
        popfd
        pushfd
        pop eax
        xor eax, ecx
        mov cpu, 3
        jz done
        mov cpu, 0xffff
    done:
        push ecx
        popfd
        mov sp, bx
        mov ax, cpu
        and eax, 0xffff
    }
    return cpu;
}

// FUNCTION v1522 0x006dafe0
static unsigned short CheckIDProc()
{
    int i = 0;
    unsigned short cpu = 0xffff;
    unsigned char stepping = 0;
#if VERSION > 8
    unsigned char model = 0;
#else
    unsigned char model;
#endif
    unsigned char vendor[] = "------------";
    unsigned char intel[] = "GenuineIntel";
    __asm {
        xor eax, eax
        CPUID
        mov dword ptr vendor, ebx
        mov dword ptr vendor[4], edx
        mov dword ptr vendor[8], ecx
    }
    for (i = 0; i < 12; i++) {
        if (vendor[i] != intel[i])
            g_00697f14 = 1;
    }
    __asm {
        cmp eax, 1
        jl done
        KEEP
        xor eax, eax
        inc eax
        CPUID
        mov stepping, al
        and stepping, 0xf
        and al, 0xf0
        shr al, 4
        mov model, al
        and eax, 0xf00
        shr eax, 8
        and eax, 0xf
        mov cpu, ax
        BACK
    done:
        mov ax, cpu
    }
    return cpu;
}

// FUNCTION 0x0050ba10
unsigned short FUN_0050ba10()
{
    int found = 1;
    __asm {
        pushfd
        pop eax
        mov ecx, eax
        xor eax, 0x200000
        push eax
        popfd
        pushfd
        pop eax
        xor eax, ecx
        jnz done
        mov found, 0
    done:
    }
    return found;
}

// FUNCTION 0x0050ba40
unsigned short FUN_0050ba40()
{
    unsigned short cpu;
    if (FUN_0050ba10()) {
        cpu = CheckIDProc();
    } else {
        g_00697f14 = CheckClone();
        cpu = Check8086();
        if (cpu == 0)
            goto done;
        cpu = Check80286();
        if (cpu == 2)
            goto done;
        cpu = Check80386();
        if (cpu == 3)
            goto done;
        cpu = 4;
    }
done:
    if (g_00697f14)
        cpu |= 0x8000;
    return cpu;
}

// FUNCTION 0x0050bc20
unsigned short FUN_0050bc20()
{
    int i = 0;
    unsigned short cpu = 0;
    unsigned short signature = 0;
    unsigned char vendor[] = "------------";
    unsigned char intel[] = "GenuineIntel";
    if (FUN_0050ba10()) {
        __asm {
            xor eax, eax
            KEEP
            CPUID
            mov dword ptr vendor, ebx
            mov dword ptr vendor[4], edx
            mov dword ptr vendor[8], ecx
            BACK
        }
        for (i = 0; i < 12; i++) {
            if (vendor[i] != intel[i])
                g_00697f14 = 1;
        }
        __asm {
            cmp eax, 1
            jl done
            xor eax, eax
            inc eax
            KEEP
            CPUID
            BACK
            mov signature, ax
        done:
            mov ax, signature
        }
    } else {
        cpu = FUN_0050ba40();
        signature = cpu << 8;
    }
    return signature;
}

// FUNCTION 0x0050beb0
unsigned long FUN_0050beb0()
{
    int i = 0;
    unsigned long features = 0;
    unsigned char vendor[] = "------------";
    unsigned char intel[] = "GenuineIntel";
    if (FUN_0050ba10()) {
        __asm {
            xor ebx, ebx
            xor eax, eax
            CPUID
            mov dword ptr vendor, ebx
            mov dword ptr vendor[4], edx
            mov dword ptr vendor[8], ecx
        }
        for (i = 0; i < 12; i++) {
            if (vendor[i] != intel[i])
                g_00697f14 = 1;
        }
        __asm {
            cmp eax, 1
            jl done
            xor eax, eax
            inc eax
            CPUID
            mov features, edx
        done:
            mov eax, features
        }
    }
    return features;
}
