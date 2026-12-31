// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj318 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"

// The table of 32-bit pixel values the 16-bit blitters read from.
extern unsigned int *gJ_0064cfc4;

// The places of four tables, as the assembly below writes them.
#if AUTOMENU_10
#define TABLE_006972ec 0x45f1f4
#define TABLE_00697290 0x45f198
#define TABLE_00676e28 0x48001c
#define TABLE_00656e24 0x460018
#endif
#if AUTOMENU && VERSION >= V1_0_0_26
#if AUTOMENU_GOLD
#define TABLE_006972ec 0x46ce8c
#define TABLE_00697290 0x46cc2c
#define TABLE_00676e28 0x48e620
#define TABLE_00656e24 0x46e61c
#else
#define TABLE_006972ec 0x469e4c
#define TABLE_00697290 0x469bec
#define TABLE_00676e28 0x48b5e0
#define TABLE_00656e24 0x46b5dc
#endif
#endif
#if !AUTOMENU
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define TABLE_006972ec 0x4bbb88
#define TABLE_00697290 0x4bbb48
#define TABLE_00676e28 0x4bbec8
#define TABLE_00656e24 0x4dbec8
#else
#if BUILD_OF_9 == 1
#if PROGRAM_OF_9 == 2
#define TABLE_006972ec 0x620110
#define TABLE_00697290 0x6200d0
#define TABLE_00676e28 0x620570
#define TABLE_00656e24 0x640570
#else
#define TABLE_006972ec 0x7ca680
#define TABLE_00697290 0x7ca640
#define TABLE_00676e28 0x7cad88
#define TABLE_00656e24 0x7ead88
#endif
#elif BUILD_OF_9 == 2
#define TABLE_006972ec 0x7e9208
#define TABLE_00697290 0x7e91c8
#define TABLE_00676e28 0x7e9910
#define TABLE_00656e24 0x809910
#else
#define TABLE_006972ec 0x7e94a0
#define TABLE_00697290 0x7e9460
#define TABLE_00676e28 0x7e9ba8
#define TABLE_00656e24 0x809ba8
#endif
#endif
#else
#if VERSION > 7
#define TABLE_006972ec 0x719bd0
#define TABLE_00697290 0x71967c
#define TABLE_00676e28 0x6d8fa4
#define TABLE_00656e24 0x6f8fa8
#elif VERSION > V1_1_0_11 && !EXPANSION
#define TABLE_006972ec 0x6c1468
#define TABLE_00697290 0x6c1208
#define TABLE_00676e28 0x6a0c20
#define TABLE_00656e24 0x680c1c
#elif VERSION > V1_1_0_11
#define TABLE_006972ec 0x6ddc30
#define TABLE_00697290 0x6dd9d0
#define TABLE_00676e28 0x6bd3e8
#define TABLE_00656e24 0x69d3e4
#elif VERSION >= V1_0_0_28 && !EXPANSION
#define TABLE_006972ec 0x6c03b8
#define TABLE_00697290 0x6c0158
#define TABLE_00676e28 0x69fb78
#define TABLE_00656e24 0x67fb74
#elif VERSION >= V1_1_0_11
#define TABLE_006972ec 0x6dc868
#define TABLE_00697290 0x6dc608
#define TABLE_00676e28 0x6bc020
#define TABLE_00656e24 0x69c01c
#elif VERSION >= V1_1_0_7
#define TABLE_006972ec 0x6dc868
#define TABLE_00697290 0x6dc608
#define TABLE_00676e28 0x6bc028
#define TABLE_00656e24 0x69c024
#elif VERSION >= V1_0_0_26
#define TABLE_006972ec 0x6c03b0
#define TABLE_00697290 0x6c0150
#define TABLE_00676e28 0x69fb70
#define TABLE_00656e24 0x67fb6c
#else
#define TABLE_006972ec 0x6972ec
#define TABLE_00697290 0x697290
#define TABLE_00676e28 0x676e28
#define TABLE_00656e24 0x656e24
#endif
#if SOUNDEDIT
#undef TABLE_006972ec
#undef TABLE_00697290
#undef TABLE_00676e28
#undef TABLE_00656e24
#define TABLE_006972ec 0x4862dc
#define TABLE_00697290 0x486280
#define TABLE_00676e28 0x466268
#define TABLE_00656e24 0x446264
#endif
#endif
#endif

// FUNCTION 0x00513250
void __stdcall FUN_00513250(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
#if VERSION > 8
// clip: the name is ours (FITTED). Visual C++ 2008 orders the places of these variables by their names, not by their declarations.
#define local4 row                 // the names decide the places on the stack
#define local8 right
#endif
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local8, ebx
        mov edi, p7
        mov eax, p2
        shl eax, 1
        shl eax, 2
        add eax, p1
        mov local4, eax
        mov ebx, p6
        xor eax, eax
    L513281:
        mov esi, local4
        mov esi, dword ptr [esi]
        add esi, p1
        add local4, 8
        push edi
    L51328e:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5132b6
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L51331b
        and eax, 0x7fff
        add esi, eax
        jmp L51328e
    L5132ae:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5132b6:
        xor edx, edx
        cmp eax, local8
        jl L5132c5
        sub eax, local8
        mov edx, eax
        mov eax, local8
    L5132c5:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L51330f
        sub eax, ecx
        jb L5132e4
        je L5132f5
        add esi, eax
        jmp L5132f5
    L5132e4:
        add ecx, eax
        neg eax
        shr eax, 1
        jae L5132f1
        inc esi
        inc eax
        dec ecx
        je L51330f
    L5132f1:
        shl eax, 1
        add edi, eax
    L5132f5:
        xor eax, eax
        push edx
    L5132f8:
        mov al, byte ptr [esi]
        mov dx, word ptr [ebx+eax*2]
        mov word ptr [edi], dx
        add edi, 2
        add esi, 2
        sub ecx, 2
        ja L5132f8
        add esi, ecx
        pop edx
    L51330f:
        pop eax
        cmp edx, 0
        jne L51331b
        bt eax, 0xf
        jae L5132ae
    L51331b:
        pop edi
        add edi, p8
        dec p4
        ja L513281
    }
}
#if VERSION > 8
#undef local4
#undef local8
#endif


#if VERSION > 8
#define local8 clip
#endif
// FUNCTION 0x00513340
// FUNCTION v1522 0x006b5750
void __stdcall FUN_00513340(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local8, ebx
        mov edi, p7
        mov eax, p2
        shl eax, 1
        shl eax, 2
        add eax, p1
        mov local4, eax
        xor eax, eax
    L51336e:
        mov esi, local4
        mov esi, dword ptr [esi]
        add esi, p1
        add local4, 8
        push edi
    L51337b:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5133a3
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L513411
        and eax, 0x7fff
        add esi, eax
        jmp L51337b
    L51339b:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5133a3:
        xor edx, edx
        cmp eax, local8
        jl L5133b2
        sub eax, local8
        mov edx, eax
        mov eax, local8
    L5133b2:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513405
        sub eax, ecx
        jb L5133d1
        je L5133e2
        add esi, eax
        jmp L5133e2
    L5133d1:
        add ecx, eax
        neg eax
        shr eax, 1
        jae L5133de
        inc esi
        inc eax
        dec ecx
        je L513405
    L5133de:
        shl eax, 1
        add edi, eax
    L5133e2:
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L513420
        xor eax, eax
        mov ebx, p6
        push edx
    L5133ee:
        mov al, byte ptr [esi]
        mov dx, word ptr [ebx+eax*2]
        mov word ptr [edi], dx
        add edi, 2
        add esi, 2
        sub ecx, 2
        ja L5133ee
        add esi, ecx
        pop edx
    L513405:
        pop eax
        cmp edx, 0
        jne L513411
        bt eax, 0xf
        jae L51339b
    L513411:
        pop edi
        add edi, p8
        dec p4
        ja L51336e
        jmp L51346b
    L513420:
        push edx
    L513421:
        xor eax, eax
        mov al, byte ptr [esi]
        inc eax
        and eax, 7
        mov ebx, dword ptr [eax*4 + TABLE_006972ec]
        mov ax, word ptr [edi]
        mov eax, dword ptr [eax*2 + TABLE_00676e28]
        mov edx, eax
        and eax, 0xffc0
        and edx, 0x3f
        mov ebx, dword ptr [ebx+edx*2]
        and ebx, 0xffff
        or eax, ebx
        add edi, 2
        add esi, 2
        mov ax, word ptr [eax*2 + TABLE_00656e24]
        mov word ptr [edi-2], ax
        sub ecx, 2
        ja L513421
        add esi, ecx
        pop edx
        jmp L513405
    L51346b:
    }
}
#if VERSION > 8
#undef local8
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x00513480
// FUNCTION v1522 0x006b5890
void __stdcall FUN_00513480(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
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
        mov ebx, p6
        mov edi, p7
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
        mov ecx, gJ_0064cfc4
    L5134b3:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L5134c0:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5134ee
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L5135e8
        and eax, 0x7fff
        add esi, eax
        jmp L5134c0
    L5134e6:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5134ee:
        xor edx, edx
        cmp eax, local12
        jl L5134fd
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L5134fd:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L5135d8
        sub eax, local4
        jb L513520
        add esi, eax
        jmp L513538
    L513520:
        add local4, eax
        neg eax
        shr eax, 1
        jae L513534
        inc esi
        inc eax
        dec local4
        je L5135d8
    L513534:
        shl eax, 1
        add edi, eax
    L513538:
        push edx
    L513539:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L5135f7
        add esi, 2
        mov ax, word ptr [ebx+eax*2]
        push ebx
        push eax
        mov ebx, dword ptr [edi]
        push ebx
        and eax, 0x3e0
        and ebx, 0x3e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov edx, dword ptr ds:[ecx+ebx*4]
        shl edx, 5
        add edx, eax
        and edx, 0x3e0
        mov eax, dword ptr [esp+4]
        mov ebx, dword ptr [esp]
        and eax, 0x7c00
        and ebx, 0x7c00
        sub ebx, eax
        sar ebx, 0xa
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx+ebx*4]
        shl ebx, 0xa
        add ebx, eax
        and ebx, 0x7c00
        or edx, ebx
        add edi, 2
        pop eax
        pop ebx
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx+ebx*4]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi-2], dx
        pop ebx
        sub local4, 2
        ja L513539
        add esi, local4
    L5135d7:
        pop edx
    L5135d8:
        pop eax
        cmp edx, 0
        jne L5135e8
        bt eax, 0xf
        jae L5134e6
    L5135e8:
        pop edi
        add edi, p8
        dec p4
        jne L5134b3
        jmp L5135fc
    L5135f7:
        add esi, local4
        jmp L5135d7
    L5135fc:
    }
}
#if VERSION > 8
#undef local12
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x00513610
// FUNCTION v1522 0x006b5a20
void __stdcall FUN_00513610(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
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
        mov ebx, p6
        mov edi, p7
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
        mov ecx, gJ_0064cfc4
    L513643:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L513650:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L51367e
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L513778
        and eax, 0x7fff
        add esi, eax
        jmp L513650
    L513676:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L51367e:
        xor edx, edx
        cmp eax, local12
        jl L51368d
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L51368d:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513768
        sub eax, local4
        jb L5136b0
        add esi, eax
        jmp L5136c8
    L5136b0:
        add local4, eax
        neg eax
        shr eax, 1
        jae L5136c4
        inc esi
        inc eax
        dec local4
        je L513768
    L5136c4:
        shl eax, 1
        add edi, eax
    L5136c8:
        push edx
    L5136c9:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L513787
        add esi, 2
        mov ax, word ptr [ebx+eax*2]
        push ebx
        push eax
        mov ebx, dword ptr [edi]
        push ebx
        and eax, 0x7e0
        and ebx, 0x7e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov edx, dword ptr ds:[ecx+ebx*4]
        shl edx, 5
        add edx, eax
        and edx, 0x7e0
        mov eax, dword ptr [esp+4]
        mov ebx, dword ptr [esp]
        and eax, 0xf800
        and ebx, 0xf800
        sub ebx, eax
        sar ebx, 0xb
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx+ebx*4]
        shl ebx, 0xb
        add ebx, eax
        and ebx, 0xf800
        or edx, ebx
        add edi, 2
        pop eax
        pop ebx
        and eax, 0x1f
        and ebx, 0x1f
        sub ebx, eax
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx+ebx*4]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi-2], dx
        pop ebx
        sub local4, 2
        ja L5136c9
        add esi, local4
    L513767:
        pop edx
    L513768:
        pop eax
        cmp edx, 0
        jne L513778
        bt eax, 0xf
        jae L513676
    L513778:
        pop edi
        add edi, p8
        dec p4
        jne L513643
        jmp L51378c
    L513787:
        add esi, local4
        jmp L513767
    L51378c:
    }
}
#if VERSION > 8
#undef local12
#endif


#if VERSION > 8
#define local8 clip
#endif
// FUNCTION 0x005137a0
// FUNCTION v1522 0x006b5bb0
void __stdcall FUN_005137a0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        shl ebx, 1
        mov p3, ebx
        mov eax, p5
        shl eax, 1
        add ebx, eax
        mov local8, ebx
        mov edi, p7
        mov eax, p2
        shl eax, 1
        shl eax, 2
        add eax, p1
        mov local4, eax
        xor eax, eax
    L5137ce:
        mov esi, local4
        mov esi, dword ptr [esi]
        add esi, p1
        add local4, 8
        push edi
    L5137db:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L513803
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L513871
        and eax, 0x7fff
        add esi, eax
        jmp L5137db
    L5137fb:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L513803:
        xor edx, edx
        cmp eax, local8
        jl L513812
        sub eax, local8
        mov edx, eax
        mov eax, local8
    L513812:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513865
        sub eax, ecx
        jb L513831
        je L513842
        add esi, eax
        jmp L513842
    L513831:
        add ecx, eax
        neg eax
        shr eax, 1
        jae L51383e
        inc esi
        inc eax
        dec ecx
        je L513865
    L51383e:
        shl eax, 1
        add edi, eax
    L513842:
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L513880
        xor eax, eax
        mov ebx, p6
        push edx
    L51384e:
        mov al, byte ptr [esi]
        mov dx, word ptr [ebx+eax*2]
        mov word ptr [edi], dx
        add edi, 2
        add esi, 2
        sub ecx, 2
        ja L51384e
        add esi, ecx
        pop edx
    L513865:
        pop eax
        cmp edx, 0
        jne L513871
        bt eax, 0xf
        jae L5137fb
    L513871:
        pop edi
        add edi, p8
        dec p4
        ja L5137ce
        jmp L5138cb
    L513880:
        push edx
    L513881:
        xor eax, eax
        mov al, byte ptr [esi]
        inc eax
        and eax, 7
        mov ebx, dword ptr [eax*4 + TABLE_00697290]
        mov ax, word ptr [edi]
        mov eax, dword ptr [eax*2 + TABLE_00676e28]
        mov edx, eax
        and eax, 0xffc0
        and edx, 0x3f
        mov ebx, dword ptr [ebx+edx*2]
        and ebx, 0xffff
        or eax, ebx
        add edi, 2
        add esi, 2
        mov ax, word ptr [eax*2 + TABLE_00656e24]
        mov word ptr [edi-2], ax
        sub ecx, 2
        ja L513881
        add esi, ecx
        pop edx
        jmp L513865
    L5138cb:
    }
}
#if VERSION > 8
#undef local8
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x005138e0
// FUNCTION v1522 0x006b5cf0
void __stdcall FUN_005138e0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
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
        mov ebx, p6
        mov edi, p8
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
    L51390d:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L51391a:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L513948
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L513a46
        and eax, 0x7fff
        add esi, eax
        jmp L51391a
    L513940:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L513948:
        xor edx, edx
        cmp eax, local12
        jl L513957
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L513957:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513a36
        sub eax, local4
        jb L51397a
        add esi, eax
        jmp L513992
    L51397a:
        add local4, eax
        neg eax
        shr eax, 1
        jae L51398e
        inc esi
        inc eax
        dec local4
        je L513a36
    L51398e:
        shl eax, 1
        add edi, eax
    L513992:
        push edx
    L513993:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L513a55
        add esi, 2
        mov ecx, p7
        mov ecx, dword ptr [ecx+eax*4]
        mov ax, word ptr [ebx+eax*2]
        push ebx
        mov bx, word ptr [edi]
        push eax
        push ebx
        and eax, 0x3e0
        and ebx, 0x3e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov edx, dword ptr ds:[ecx+ebx*4]
        shl edx, 5
        add edx, eax
        and edx, 0x3e0
        mov eax, dword ptr [esp+4]
        mov ebx, dword ptr [esp]
        add edi, 2
        and eax, 0x7c00
        and ebx, 0x7c00
        sub ebx, eax
        sar ebx, 0xa
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx+ebx*4]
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
        mov ebx, dword ptr ds:[ecx+ebx*4]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi-2], dx
        pop ebx
        sub local4, 2
        ja L513993
        add esi, local4
    L513a35:
        pop edx
    L513a36:
        pop eax
        cmp edx, 0
        jne L513a46
        bt eax, 0xf
        jae L513940
    L513a46:
        pop edi
        add edi, p9
        dec p4
        jne L51390d
        jmp L513a5a
    L513a55:
        add esi, local4
        jmp L513a35
    L513a5a:
    }
}
#if VERSION > 8
#undef local12
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x00513a70
// FUNCTION v1522 0x006b5e80
void __stdcall FUN_00513a70(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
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
        mov ebx, p6
        mov edi, p8
        mov eax, p2
        shl eax, 3
        add eax, p1
        mov local8, eax
    L513a9d:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 8
        push edi
    L513aaa:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L513ad8
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L513bd6
        and eax, 0x7fff
        add esi, eax
        jmp L513aaa
    L513ad0:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L513ad8:
        xor edx, edx
        cmp eax, local12
        jl L513ae7
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L513ae7:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513bc6
        sub eax, local4
        jb L513b0a
        add esi, eax
        jmp L513b22
    L513b0a:
        add local4, eax
        neg eax
        shr eax, 1
        jae L513b1e
        inc esi
        inc eax
        dec local4
        je L513bc6
    L513b1e:
        shl eax, 1
        add edi, eax
    L513b22:
        push edx
    L513b23:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L513be5
        add esi, 2
        mov ecx, p7
        mov ecx, dword ptr [ecx+eax*4]
        mov ax, word ptr [ebx+eax*2]
        push ebx
        mov bx, word ptr [edi]
        push eax
        push ebx
        and eax, 0x7e0
        and ebx, 0x7e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
        mov edx, dword ptr ds:[ecx+ebx*4]
        shl edx, 5
        add edx, eax
        and edx, 0x7e0
        mov eax, dword ptr [esp+4]
        mov ebx, dword ptr [esp]
        add edi, 2
        and eax, 0xf800
        and ebx, 0xf800
        sub ebx, eax
        sar ebx, 0xb
        and ebx, 0x1ff
        mov ebx, dword ptr ds:[ecx+ebx*4]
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
        mov ebx, dword ptr ds:[ecx+ebx*4]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi-2], dx
        pop ebx
        sub local4, 2
        ja L513b23
        add esi, local4
    L513bc5:
        pop edx
    L513bc6:
        pop eax
        cmp edx, 0
        jne L513bd6
        bt eax, 0xf
        jae L513ad0
    L513bd6:
        pop edi
        add edi, p9
        dec p4
        jne L513a9d
        jmp L513bea
    L513be5:
        add esi, local4
        jmp L513bc5
    L513bea:
    }
}
#if VERSION > 8
#undef local12
#endif
