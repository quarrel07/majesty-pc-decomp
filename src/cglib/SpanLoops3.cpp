// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj338 of the link (config/1.0.0.4/sources.tsv).
// It writes the table's address into its own instruction (the patch_ label) before it runs;
// src/cglib/BlitterUnlock.cpp makes its code writable first. 0xdeadbeef stands where it is written.
#include <iostream>
#include "common/angle.h"

extern "C" int g_006972cc[];
extern unsigned short g_00676e28[];
extern unsigned short gB_00656e24[];

// FUNCTION 0x005259e0
void __stdcall FUN_005259e0(int rows, int width, unsigned color, void *dst, int pitch)
{
    __asm {
        mov ebx, color
        mov esi, dst
        mov ebx, dword ptr g_006972cc[ebx*4]
        mov ecx, offset patch_525a1b + 4
        mov dword ptr [ecx], ebx
        mov ebx, rows
        xor eax, eax
    L5259ff:
        mov ecx, width
        mov edi, esi
    L525a04:
        mov ax, word ptr [edi]
        mov eax, dword ptr g_00676e28[eax*2]
        add edi, 2
        mov edx, eax
        and edx, 0x3f
        and eax, 0xffc0
    patch_525a1b:
        or ax, word ptr [edx*2 + 0xdeadbeef]
        mov ax, word ptr gB_00656e24[eax*2]
        mov word ptr [edi - 2], ax
        dec ecx
        jne L525a04
        add esi, pitch
        dec ebx
        jne L5259ff
    }
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00470c40 {
    int Get() const;
    char m_00_[0x10];
    int m_10;
};
// FUNCTION v901 0x00470c40
int Part_v901_00470c40::Get() const
{
    return m_10;
}

struct Part_v901_00470c50 {
    int Get() const;
    char m_00_[0x14];
    int m_14;
};
// FUNCTION v901 0x00470c50
int Part_v901_00470c50::Get() const
{
    return m_14;
}

struct Part_v901_00470c60 {
    void Set(int v);
    char m_00_[0x20];
    int m_20;
};
// FUNCTION v901 0x00470c60
void Part_v901_00470c60::Set(int v)
{
    m_20 = v;
}
#endif
#endif
