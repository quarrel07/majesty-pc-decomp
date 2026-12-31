// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj319 of the link (config/1.0.0.4/sources.tsv).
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

// FUNCTION 0x00513c80
void __stdcall FUN_00513c80(int p1, int p2, int p3, int p4, int p5, int p6, void *p7, int p8)
{
#if VERSION > 8
// clip: the name is ours (FITTED). Visual C++ 2008 orders the places of these variables by their names, not by their declarations.
#define local4 row                 // the names decide the places on the stack
#define local8 right
#endif
    int local4;
    int local8;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local8, ebx
        mov ebx, p6
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local4, eax
        xor eax, eax
    L1:
        mov esi, local4
        mov esi, [esi]
        add esi, p1
        add local4, 4
        push edi
    L2:
        mov ax, [esi]
        add esi, 2
        cmp eax, p3
        jg L5
        lodsw
        bt eax, 0xf
        jb L9
        and eax, 0x7fff
        add esi, eax
        jmp L2
    L3:
        pop edi
        push edi
        mov ax, [esi]
        add esi, 2
    L5:
        xor edx, edx
        cmp eax, local8
        jl L6
        sub eax, local8
        mov edx, eax
        mov eax, local8
    L6:
        sub eax, p3
        mov ecx, eax
        mov ax, [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L8
        sub eax, ecx
        jb L7a
        add esi, eax
        jmp L7b
    L7a:
        add ecx, eax
        neg eax
        shl eax, 1
        add edi, eax
    L7b:
        xor eax, eax
        push edx
        shr ecx, 1
        jae L7c
        mov al, [esi]
        mov dx, [ebx+eax*2]
        mov [edi], dx
        add esi, 1
        add edi, 2
    L7c:
        cmp ecx, 0
        je L7d
    L7e:
        mov al, [esi+1]
        mov dx, [ebx+eax*2]
        mov al, [esi]
        shl edx, 0x10
        mov dx, [ebx+eax*2]
        mov [edi], edx
        add edi, 4
        add esi, 2
        dec ecx
        jne L7e
    L7d:
        pop edx
    L8:
        pop eax
        cmp edx, 0
        jne L9
        bt eax, 0xf
        jae L3
    L9:
        pop edi
        add edi, p8
        dec p4
        jne L1
    }
}
#if VERSION > 8
#undef local4
#undef local8
#endif

#if VERSION > 8
#define local8 clip
#endif
// FUNCTION 0x00513d70
// FUNCTION v1522 0x006b7f60
void __stdcall FUN_00513d70(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local8, ebx
        mov ebx, p6
        sub ebx, 2
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local4, eax
        xor eax, eax
    L513d99:
        mov esi, local4
        mov esi, dword ptr [esi]
        add esi, p1
        add local4, 4
        push edi
    L513da6:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L513dd2
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L513e53
        and eax, 0x7fff
        add esi, eax
        jmp L513da6
    L513dca:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L513dd2:
        xor edx, edx
        cmp eax, local8
        jl L513de1
        sub eax, local8
        mov edx, eax
        mov eax, local8
    L513de1:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513e43
        sub eax, ecx
        jb L513dfe
        add esi, eax
        jmp L513e06
    L513dfe:
        add ecx, eax
        neg eax
        shl eax, 1
        add edi, eax
    L513e06:
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L513e62
        xor eax, eax
        push edx
        mov edx, ecx
        shr edx, 1
        jae L513e25
        mov al, byte ptr [esi]
        mov cx, word ptr [ebx+eax*2+2]
        mov word ptr [edi], cx
        add edi, 2
        add esi, 1
    L513e25:
        cmp edx, 0
        je L513e42
    L513e2a:
        mov al, byte ptr [esi+1]
        mov ecx, dword ptr [ebx+eax*2]
        mov al, byte ptr [esi]
        mov cx, word ptr [ebx+eax*2+2]
        mov dword ptr [edi], ecx
        add esi, 2
        add edi, 4
        dec edx
        jne L513e2a
    L513e42:
        pop edx
    L513e43:
        pop eax
        cmp edx, 0
        jne L513e53
        bt eax, 0xf
        jae L513dca
    L513e53:
        pop edi
        add edi, p8
        dec p4
        jne L513d99
        jmp L513eab
    L513e62:
        push ebx
        push edx
    L513e64:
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
        add esi, 1
        mov ax, word ptr [eax*2 + TABLE_00656e24]
        mov word ptr [edi-2], ax
        dec ecx
        jne L513e64
        pop edx
        pop ebx
        jmp L513e43
    L513eab:
    }
}
#if VERSION > 8
#undef local8
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x00513ec0
// FUNCTION v1522 0x006b80b0
void __stdcall FUN_00513ec0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local12, ebx
        mov ebx, p6
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local8, eax
        mov ecx, gJ_0064cfc4
    L513eea:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 4
        push edi
    L513ef7:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L513f25
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L51400a
        and eax, 0x7fff
        add esi, eax
        jmp L513ef7
    L513f1d:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L513f25:
        xor edx, edx
        cmp eax, local12
        jl L513f34
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L513f34:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L513ffa
        sub eax, local4
        jb L513f57
        add esi, eax
        jmp L513f60
    L513f57:
        add local4, eax
        neg eax
        shl eax, 1
        add edi, eax
    L513f60:
        push edx
    L513f61:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L514019
        inc esi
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
        dec local4
        jne L513f61
    L513ff9:
        pop edx
    L513ffa:
        pop eax
        cmp edx, 0
        jne L51400a
        bt eax, 0xf
        jae L513f1d
    L51400a:
        pop edi
        add edi, p8
        dec p4
        jne L513eea
        jmp L51401e
    L514019:
        add esi, local4
        jmp L513ff9
    L51401e:
    }
}
#if VERSION > 8
#undef local12
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x00514030
// FUNCTION v1522 0x006b8220
void __stdcall FUN_00514030(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local12, ebx
        mov ebx, p6
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local8, eax
        mov ecx, gJ_0064cfc4
    L51405a:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 4
        push edi
    L514067:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L514095
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L51417a
        and eax, 0x7fff
        add esi, eax
        jmp L514067
    L51408d:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L514095:
        xor edx, edx
        cmp eax, local12
        jl L5140a4
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L5140a4:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L51416a
        sub eax, local4
        jb L5140c7
        add esi, eax
        jmp L5140d0
    L5140c7:
        add local4, eax
        neg eax
        shl eax, 1
        add edi, eax
    L5140d0:
        push edx
    L5140d1:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L514189
        inc esi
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
        dec local4
        jne L5140d1
    L514169:
        pop edx
    L51416a:
        pop eax
        cmp edx, 0
        jne L51417a
        bt eax, 0xf
        jae L51408d
    L51417a:
        pop edi
        add edi, p8
        dec p4
        jne L51405a
        jmp L51418e
    L514189:
        add esi, local4
        jmp L514169
    L51418e:
    }
}
#if VERSION > 8
#undef local12
#endif


#if VERSION > 8
#define local8 clip
#endif
// FUNCTION 0x005141a0
// FUNCTION v1522 0x006b8390
void __stdcall FUN_005141a0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local8, ebx
        mov ebx, p6
        sub ebx, 2
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local4, eax
        xor eax, eax
    L5141c9:
        mov esi, local4
        mov esi, dword ptr [esi]
        add esi, p1
        add local4, 4
        push edi
    L5141d6:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L514202
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L514283
        and eax, 0x7fff
        add esi, eax
        jmp L5141d6
    L5141fa:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L514202:
        xor edx, edx
        cmp eax, local8
        jl L514211
        sub eax, local8
        mov edx, eax
        mov eax, local8
    L514211:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L514273
        sub eax, ecx
        jb L51422e
        add esi, eax
        jmp L514236
    L51422e:
        add ecx, eax
        neg eax
        shl eax, 1
        add edi, eax
    L514236:
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L514292
        xor eax, eax
        push edx
        mov edx, ecx
        shr edx, 1
        jae L514255
        mov al, byte ptr [esi]
        mov cx, word ptr [ebx+eax*2+2]
        mov word ptr [edi], cx
        add edi, 2
        add esi, 1
    L514255:
        cmp edx, 0
        je L514272
    L51425a:
        mov al, byte ptr [esi+1]
        mov ecx, dword ptr [ebx+eax*2]
        mov al, byte ptr [esi]
        mov cx, word ptr [ebx+eax*2+2]
        mov dword ptr [edi], ecx
        add esi, 2
        add edi, 4
        dec edx
        jne L51425a
    L514272:
        pop edx
    L514273:
        pop eax
        cmp edx, 0
        jne L514283
        bt eax, 0xf
        jae L5141fa
    L514283:
        pop edi
        add edi, p8
        dec p4
        jne L5141c9
        jmp L5142db
    L514292:
        push ebx
        push edx
    L514294:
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
        add esi, 1
        mov ax, word ptr [eax*2 + TABLE_00656e24]
        mov word ptr [edi-2], ax
        dec ecx
        jne L514294
        pop edx
        pop ebx
        jmp L514273
    L5142db:
    }
}
#if VERSION > 8
#undef local8
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x005142f0
// FUNCTION v1522 0x006b84e0
void __stdcall FUN_005142f0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local12, ebx
        mov ebx, p6
        mov edi, p8
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local8, eax
    L514314:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 4
        push edi
    L514321:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L51434f
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L514438
        and eax, 0x7fff
        add esi, eax
        jmp L514321
    L514347:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L51434f:
        xor edx, edx
        cmp eax, local12
        jl L51435e
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L51435e:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L514428
        sub eax, local4
        jb L514381
        add esi, eax
        jmp L51438a
    L514381:
        add local4, eax
        neg eax
        shl eax, 1
        add edi, eax
    L51438a:
        push edx
    L51438b:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L514447
        inc esi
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
        dec local4
        jne L51438b
    L514427:
        pop edx
    L514428:
        pop eax
        cmp edx, 0
        jne L514438
        bt eax, 0xf
        jae L514347
    L514438:
        pop edi
        add edi, p9
        dec p4
        jne L514314
        jmp L51444c
    L514447:
        add esi, local4
        jmp L514427
    L51444c:
    }
}
#if VERSION > 8
#undef local12
#endif


#if VERSION > 8
#define local12 clip
#endif
// FUNCTION 0x00514460
// FUNCTION v1522 0x006b8650
void __stdcall FUN_00514460(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int local12;
    int local8;
    int local4;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov local12, ebx
        mov ebx, p6
        mov edi, p8
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov local8, eax
    L514484:
        mov esi, local8
        mov esi, dword ptr [esi]
        add esi, p1
        add local8, 4
        push edi
    L514491:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5144bf
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L5145a8
        and eax, 0x7fff
        add esi, eax
        jmp L514491
    L5144b7:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5144bf:
        xor edx, edx
        cmp eax, local12
        jl L5144ce
        sub eax, local12
        mov edx, eax
        mov eax, local12
    L5144ce:
        sub eax, p3
        mov local4, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L514598
        sub eax, local4
        jb L5144f1
        add esi, eax
        jmp L5144fa
    L5144f1:
        add local4, eax
        neg eax
        shl eax, 1
        add edi, eax
    L5144fa:
        push edx
    L5144fb:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L5145b7
        inc esi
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
        dec local4
        jne L5144fb
    L514597:
        pop edx
    L514598:
        pop eax
        cmp edx, 0
        jne L5145a8
        bt eax, 0xf
        jae L5144b7
    L5145a8:
        pop edi
        add edi, p9
        dec p4
        jne L514484
        jmp L5145bc
    L5145b7:
        add esi, local4
        jmp L514597
    L5145bc:
    }
}
#if VERSION > 8
#undef local12
#endif
