// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj336 of the link (config/1.0.0.4/sources.tsv).
// The span loops write their color and table addresses into their own instructions (the patch_ labels) before they run;
// src/cglib/BlitterUnlock.cpp makes their code writable first. 0xdeadbeef stands where a value is written.
#if VERSION > 7
#include "rw/collstr.h"  // FITTED: the order of the initializers
#endif
#include <istream>
#include "common/angle.h"

extern unsigned int *gJ_0064cfc4;

// FUNCTION 0x00524820
void __stdcall FUN_00524820(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
#if VERSION > 8
#define local4 width               // the names decide the places on the stack
#define local8 row
#define local12 right
#endif
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local12, ebx
        mov ebx, dword ptr gJ_0064cfc4
        mov ecx, offset patch_52492a + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_52495a + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_52497f + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_52490a + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
    L52486f:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L52487c:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5248aa
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L5249af
        and eax, 0x7fff
        add esi, eax
        jmp L52487c
    L5248a2:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5248aa:
        xor edx, edx
        cmp eax, local12
        jl L5248b9
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L5248b9:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L52499f
        sub eax, local4
        jb L5248dc
        add esi, eax
        jmp L5248f4
    L5248dc:
        add local4, eax
        neg eax
        shr eax, 1
        jae L5248f0
        inc esi
        inc eax
        dec local4
        je L52499f
    L5248f0:
        shl eax, 1
        add edi, eax
    L5248f4:
        push edx
    L5248f5:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L5249be
        add esi, 2
        mov cx, word ptr [edi]
    patch_52490a:
        mov eax, dword ptr [eax*2 + 0xdeadbeef]
        push eax
        mov ebx, ecx
        and eax, 0x3e0
        and ebx, 0x3e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
    patch_52492a:
        mov edx, dword ptr [ebx*4 + 0xdeadbeef]
        shl edx, 5
        add edx, eax
        and edx, 0x3e0
        add edi, 2
        mov eax, dword ptr [esp]
        mov ebx, ecx
        and eax, 0x7c00
        and ebx, 0x7c00
        sub ebx, eax
        sar ebx, 0xa
        and ebx, 0x1ff
    patch_52495a:
        mov ebx, dword ptr [ebx*4 + 0xdeadbeef]
        shl ebx, 0xa
        add ebx, eax
        and ebx, 0x7c00
        or edx, ebx
        pop eax
        mov ebx, ecx
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
    patch_52497f:
        mov ebx, dword ptr [ebx*4 + 0xdeadbeef]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi - 2], dx
        sub local4, 2
        ja L5248f5
        add esi, local4
    L52499e:
        pop edx
    L52499f:
        pop eax
        cmp edx, 0
        jne L5249af
        bt eax, 0xf
        jae L5248a2
    L5249af:
        pop edi
        add edi, p8
        dec p4
        jne L52486f
        jmp L5249c3
    L5249be:
        add esi, local4
        jmp L52499e
    L5249c3:
    }
}
#if VERSION > 8
#undef local4
#undef local8
#undef local12
#endif

// FUNCTION 0x005249d0
void __stdcall FUN_005249d0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
#if VERSION > 8
#define local4 width               // the names decide the places on the stack
#define local8 row
#define local12 right
#endif
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local12, ebx
        mov ebx, dword ptr gJ_0064cfc4
        mov ecx, offset patch_524ada + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_524b0a + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_524b2f + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_524aba + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
    L524a1f:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L524a2c:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L524a5a
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L524b5f
        and eax, 0x7fff
        add esi, eax
        jmp L524a2c
    L524a52:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L524a5a:
        xor edx, edx
        cmp eax, local12
        jl L524a69
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L524a69:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L524b4f
        sub eax, local4
        jb L524a8c
        add esi, eax
        jmp L524aa4
    L524a8c:
        add local4, eax
        neg eax
        shr eax, 1
        jae L524aa0
        inc esi
        inc eax
        dec local4
        je L524b4f
    L524aa0:
        shl eax, 1
        add edi, eax
    L524aa4:
        push edx
    L524aa5:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L524b6e
        add esi, 2
        mov cx, word ptr [edi]
    patch_524aba:
        mov eax, dword ptr [eax*2 + 0xdeadbeef]
        push eax
        mov ebx, ecx
        and eax, 0x7e0
        and ebx, 0x7e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
    patch_524ada:
        mov edx, dword ptr [ebx*4 + 0xdeadbeef]
        shl edx, 5
        add edx, eax
        and edx, 0x7e0
        add edi, 2
        mov eax, dword ptr [esp]
        mov ebx, ecx
        and eax, 0xf800
        and ebx, 0xf800
        sub ebx, eax
        sar ebx, 0xb
        and ebx, 0x1ff
    patch_524b0a:
        mov ebx, dword ptr [ebx*4 + 0xdeadbeef]
        shl ebx, 0xb
        add ebx, eax
        and ebx, 0xf800
        or edx, ebx
        pop eax
        mov ebx, ecx
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
    patch_524b2f:
        mov ebx, dword ptr [ebx*4 + 0xdeadbeef]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi - 2], dx
        sub local4, 2
        ja L524aa5
        add esi, local4
    L524b4e:
        pop edx
    L524b4f:
        pop eax
        cmp edx, 0
        jne L524b5f
        bt eax, 0xf
        jae L524a52
    L524b5f:
        pop edi
        add edi, p8
        dec p4
        jne L524a1f
        jmp L524b73
    L524b6e:
        add esi, local4
        jmp L524b4e
    L524b73:
    }
}
#if VERSION > 8
#undef local4
#undef local8
#undef local12
#endif

// FUNCTION 0x00524b80
void __stdcall FUN_00524b80(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
#if VERSION > 8
#define local4 width               // the names decide the places on the stack
#define local8 row
#define local12 right
#endif
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local12, ebx
        mov ebx, p7
        mov ecx, offset patch_524c56 + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_524c5d + 3
        mov dword ptr [ecx], ebx
        mov edi, p8
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
    L524bbe:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L524bcb:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L524bf9
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L524cfc
        and eax, 0x7fff
        add esi, eax
        jmp L524bcb
    L524bf1:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L524bf9:
        xor edx, edx
        cmp eax, local12
        jl L524c08
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L524c08:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L524cec
        sub eax, local4
        jb L524c2b
        add esi, eax
        jmp L524c43
    L524c2b:
        add local4, eax
        neg eax
        shr eax, 1
        jae L524c3f
        inc esi
        inc eax
        dec local4
        je L524cec
    L524c3f:
        shl eax, 1
        add edi, eax
    L524c43:
        push edx
    L524c44:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L524d0b
        add esi, 2
    patch_524c56:
        mov ecx, dword ptr [eax*4 + 0xdeadbeef]
    patch_524c5d:
        mov eax, dword ptr [eax*2 + 0xdeadbeef]
        mov bx, word ptr [edi]
        push eax
        push ebx
        and eax, 0x3e0
        and ebx, 0x3e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov edx, dword ptr ds:[ecx + ebx*4]
        shl edx, 5
        add edx, eax
        and edx, 0x3e0
        mov eax, dword ptr [esp + 4]
        mov ebx, dword ptr [esp]
        add edi, 2
        and eax, 0x7c00
        and ebx, 0x7c00
        sub ebx, eax
        sar ebx, 0xa
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx + ebx*4]
        shl ebx, 0xa
        add ebx, eax
        and ebx, 0x7c00
        or edx, ebx
        pop ebx
        pop eax
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx + ebx*4]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi - 2], dx
        sub local4, 2
        ja L524c44
        add esi, local4
    L524ceb:
        pop edx
    L524cec:
        pop eax
        cmp edx, 0
        jne L524cfc
        bt eax, 0xf
        jae L524bf1
    L524cfc:
        pop edi
        add edi, p9
        dec p4
        jne L524bbe
        jmp L524d10
    L524d0b:
        add esi, local4
        jmp L524ceb
    L524d10:
    }
}
#if VERSION > 8
#undef local4
#undef local8
#undef local12
#endif

// FUNCTION 0x00524d20
void __stdcall FUN_00524d20(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
#if VERSION > 8
#define local4 width               // the names decide the places on the stack
#define local8 row
#define local12 right
#endif
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local12, ebx
        mov ebx, p7
        mov ecx, offset patch_524df6 + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_524dfd + 3
        mov dword ptr [ecx], ebx
        mov edi, p8
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
    L524d5e:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L524d6b:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L524d99
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L524e9c
        and eax, 0x7fff
        add esi, eax
        jmp L524d6b
    L524d91:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L524d99:
        xor edx, edx
        cmp eax, local12
        jl L524da8
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L524da8:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L524e8c
        sub eax, local4
        jb L524dcb
        add esi, eax
        jmp L524de3
    L524dcb:
        add local4, eax
        neg eax
        shr eax, 1
        jae L524ddf
        inc esi
        inc eax
        dec local4
        je L524e8c
    L524ddf:
        shl eax, 1
        add edi, eax
    L524de3:
        push edx
    L524de4:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L524eab
        add esi, 2
    patch_524df6:
        mov ecx, dword ptr [eax*4 + 0xdeadbeef]
    patch_524dfd:
        mov eax, dword ptr [eax*2 + 0xdeadbeef]
        mov bx, word ptr [edi]
        push eax
        push ebx
        and eax, 0x7e0
        and ebx, 0x7e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov edx, dword ptr ds:[ecx + ebx*4]
        shl edx, 5
        add edx, eax
        and edx, 0x7e0
        mov eax, dword ptr [esp + 4]
        mov ebx, dword ptr [esp]
        add edi, 2
        and eax, 0xf800
        and ebx, 0xf800
        sub ebx, eax
        sar ebx, 0xb
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx + ebx*4]
        shl ebx, 0xb
        add ebx, eax
        and ebx, 0xf800
        or edx, ebx
        pop ebx
        pop eax
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx + ebx*4]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi - 2], dx
        sub local4, 2
        ja L524de4
        add esi, local4
    L524e8b:
        pop edx
    L524e8c:
        pop eax
        cmp edx, 0
        jne L524e9c
        bt eax, 0xf
        jae L524d91
    L524e9c:
        pop edi
        add edi, p9
        dec p4
        jne L524d5e
        jmp L524eb0
    L524eab:
        add esi, local4
        jmp L524e8b
    L524eb0:
    }
}
#if VERSION > 8
#undef local4
#undef local8
#undef local12
#endif
#include <iostream>
