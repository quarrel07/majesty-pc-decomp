// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj297c of the link (config/1.0.0.4/sources.tsv), after the assembler object src/cglib/blit16.asm (docs/ASSEMBLY.md).
// Blends a color over a rectangle of 16-bit pixels, through the color tables.
#include <iostream>
#include "common/angle.h"

extern "C" int g_006972cc[];
extern "C" int g_006972ec[];
extern unsigned short g_00676e28[];
extern unsigned short gB_00656e24[];
extern unsigned int *gJ_0064cfc4;

#if VERSION > 8
// The low bits of the parts of a span (LIKELY here: it stands behind RecordList.cpp's data and in front of CYPaletteArray.cpp's; in CYDIBOffport.cpp in the program of 2011).
unsigned g_00648dbc[23] = {
#include "00648dbc.h"
};
#endif

// FUNCTION 0x00507b60
void __stdcall FUN_00507b60(int rows, int width, unsigned color, void *dst, int pitch)
{
    __asm {
        mov ebx, color
        mov esi, dst
        mov ebx, dword ptr g_006972ec[ebx*4]
        xor eax, eax
    L507b75:
        mov ecx, width
        mov edi, esi
    L507b7a:
        mov ax, word ptr [edi]
        mov eax, dword ptr g_00676e28[eax*2]
        add edi, 2
        mov edx, eax
        and edx, 0x3f
        and eax, 0xffc0
        or ax, word ptr [ebx + edx*2]
        mov ax, word ptr gB_00656e24[eax*2]
        mov word ptr [edi - 2], ax
        dec ecx
        jne L507b7a
        add esi, pitch
        dec rows
        jne L507b75
    }
}

// FUNCTION 0x00507bc0
void __stdcall FUN_00507bc0(int rows, int width, unsigned color, void *dst, int pitch)
{
    __asm {
        mov ebx, color
        mov esi, dst
        mov ebx, dword ptr g_006972cc[ebx*4]
        xor eax, eax
    L507bd5:
        mov ecx, width
        mov edi, esi
    L507bda:
        mov ax, word ptr [edi]
        mov ax, word ptr g_00676e28[eax*2]
        add edi, 2
        mov edx, eax
        and edx, 0x3f
        and eax, 0xffc0
        or ax, word ptr [ebx + edx*2]
        mov ax, word ptr gB_00656e24[eax*2]
        mov word ptr [edi - 2], ax
        dec ecx
        jne L507bda
        add esi, pitch
        dec rows
        jne L507bd5
    }
}

// FUNCTION 0x00507c20
void __stdcall FUN_00507c20(int rows, int width, int level, void *dst, int pitch)
{
    int local4;
    __asm {
        mov esi, level
        mov edi, dst
        mov ecx, dword ptr gJ_0064cfc4
    L507c33:
        mov eax, width
        mov local4, eax
        push edi
    L507c3a:
        mov eax, esi
        mov bx, word ptr [edi]
        and eax, 0x3e0
        and ebx, 0x3e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov dx, word ptr ds:[ecx + ebx*4]
        shl dx, 5
        add dx, ax
        and dx, 0x3e0
        mov eax, esi
        mov bx, word ptr [edi]
        and eax, 0x7c00
        and ebx, 0x7c00
        sub ebx, eax
        sar ebx, 0xa
        and ebx, 0x1ff
        mov bx, word ptr ds:[ecx + ebx*4]
        shl bx, 0xa
        add bx, ax
        and bx, 0x7c00
        or dx, bx
        mov eax, esi
        mov bx, word ptr [edi]
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
        mov bx, word ptr ds:[ecx + ebx*4]
        add bx, ax
        and bx, 0x1f
        or dx, bx
        mov word ptr [edi], dx
        add edi, 2
        dec local4
        jne L507c3a
        pop edi
        add edi, pitch
        dec rows
        jne L507c33
    }
}

// FUNCTION 0x00507ce0
void __stdcall FUN_00507ce0(int rows, int width, int level, void *dst, int pitch)
{
    int local4;
    __asm {
        mov esi, level
        mov edi, dst
        mov ecx, dword ptr gJ_0064cfc4
    L507cf3:
        mov eax, width
        mov local4, eax
        push edi
    L507cfa:
        mov eax, esi
        mov bx, word ptr [edi]
        and eax, 0x7e0
        and ebx, 0x7e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov dx, word ptr ds:[ecx + ebx*4]
        shl dx, 5
        add dx, ax
        and dx, 0x7e0
        mov eax, esi
        mov bx, word ptr [edi]
        and eax, 0xf800
        and ebx, 0xf800
        sub ebx, eax
        sar ebx, 0xb
        and ebx, 0x1ff
        mov bx, word ptr ds:[ecx + ebx*4]
        shl bx, 0xb
        add bx, ax
        and bx, 0xf800
        or dx, bx
        mov eax, esi
        mov bx, word ptr [edi]
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
        mov bx, word ptr ds:[ecx + ebx*4]
        add bx, ax
        and bx, 0x1f
        or dx, bx
        mov word ptr [edi], dx
        add edi, 2
        dec local4
        jne L507cfa
        pop edi
        add edi, pitch
        dec rows
        jne L507cf3
    }
}
