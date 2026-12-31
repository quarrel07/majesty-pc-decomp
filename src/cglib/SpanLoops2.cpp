// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj337 of the link (config/1.0.0.4/sources.tsv).
// The span loops write their color and table addresses into their own instructions (the patch_ labels) before they run;
// src/cglib/BlitterUnlock.cpp makes their code writable first. 0xdeadbeef stands where a value is written.
#if VERSION > 7
#include "rw/tvordvec.h"  // FITTED: the order of the initializers
#endif
#include <istream>
#include "common/angle.h"

extern "C" int g_006972ec[];
extern "C" int gN_00697290[];
extern unsigned short g_00676e28[];
extern unsigned short gB_00656e24[];
extern unsigned int *gJ_0064cfc4;

// The locals' names are made up (FITTED): Visual C++ 2008 gives the locals of a function with __asm their places by their names.
// FUNCTION 0x00524f40
void __stdcall FUN_00524f40(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int right;
    int row;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, p6
        mov ecx, offset patch_524ff6 + 4
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_52501e + 4
        mov dword ptr [ecx], ebx
        sub ebx, 2
        mov ecx, offset patch_525017 + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
        xor eax, eax
    L524f7e:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L524f8b:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L524fb7
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L52503d
        and eax, 0x7fff
        add esi, eax
        jmp L524f8b
    L524faf:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L524fb7:
        xor edx, edx
        cmp eax, right
        jl L524fc6
        sub eax, right
        mov edx, eax
        mov eax, right
    L524fc6:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L52502d
        sub eax, ecx
        jb L524fe3
        add esi, eax
        jmp L524feb
    L524fe3:
        add ecx, eax
        neg eax
        shl eax, 1
        add edi, eax
    L524feb:
        xor eax, eax
        xor ebx, ebx
        push edx
        shr ecx, 1
        jae L52500c
        mov al, byte ptr [esi]
    patch_524ff6:
        mov dx, word ptr [eax*2 + 0xdeadbeef]
        mov word ptr [edi], dx
        add edi, 2
        add esi, 1
        cmp ecx, 0
        je L52502c
    L52500c:
        mov al, byte ptr [esi + 1]
        add edi, 4
        mov bl, byte ptr [esi]
        add esi, 2
    patch_525017:
        mov edx, dword ptr [eax*2 + 0xdeadbeef]
    patch_52501e:
        mov dx, word ptr [ebx*2 + 0xdeadbeef]
        mov dword ptr [edi - 4], edx
        dec ecx
        jne L52500c
    L52502c:
        pop edx
    L52502d:
        pop eax
        cmp edx, 0
        jne L52503d
        bt eax, 0xf
        jae L524faf
    L52503d:
        pop edi
        add edi, p8
        dec p4
        jne L524f7e
    }
}

// FUNCTION 0x00525060
void __stdcall FUN_00525060(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int right;
    int row;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, p6
        mov ecx, offset patch_52511c + 4
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_525144 + 4
        mov dword ptr [ecx], ebx
        sub ebx, 2
        mov ecx, offset patch_52513d + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
        xor eax, eax
    L52509e:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L5250ab:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5250d7
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L525163
        and eax, 0x7fff
        add esi, eax
        jmp L5250ab
    L5250cf:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5250d7:
        xor edx, edx
        cmp eax, right
        jl L5250e6
        sub eax, right
        mov edx, eax
        mov eax, right
    L5250e6:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L525153
        sub eax, ecx
        jb L525103
        add esi, eax
        jmp L52510b
    L525103:
        add ecx, eax
        neg eax
        shl eax, 1
        add edi, eax
    L52510b:
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L525172
        xor eax, eax
        xor ebx, ebx
        push edx
        shr ecx, 1
        jae L525132
        mov al, byte ptr [esi]
    patch_52511c:
        mov dx, word ptr [eax*2 + 0xdeadbeef]
        mov word ptr [edi], dx
        add edi, 2
        add esi, 1
        cmp ecx, 0
        je L525152
    L525132:
        mov al, byte ptr [esi + 1]
        add edi, 4
        mov bl, byte ptr [esi]
        add esi, 2
    patch_52513d:
        mov edx, dword ptr [eax*2 + 0xdeadbeef]
    patch_525144:
        mov dx, word ptr [ebx*2 + 0xdeadbeef]
        mov dword ptr [edi - 4], edx
        dec ecx
        jne L525132
    L525152:
        pop edx
    L525153:
        pop eax
        cmp edx, 0
        jne L525163
        bt eax, 0xf
        jae L5250cf
    L525163:
        pop edi
        add edi, p8
        dec p4
        jne L52509e
        jmp L5251b9
    L525172:
        push edx
    L525173:
        xor eax, eax
        mov al, byte ptr [esi]
        inc eax
        and eax, 7
        mov ebx, dword ptr g_006972ec[eax*4]
        mov ax, word ptr [edi]
        mov eax, dword ptr g_00676e28[eax*2]
        mov edx, eax
        and eax, 0xffc0
        and edx, 0x3f
        mov ebx, dword ptr [ebx + edx*2]
        and ebx, 0xffff
        or eax, ebx
        add edi, 2
        add esi, 1
        mov ax, word ptr gB_00656e24[eax*2]
        mov word ptr [edi - 2], ax
        dec ecx
        jne L525173
        pop edx
        jmp L525153
    L5251b9:
    }
}

// FUNCTION 0x005251d0
void __stdcall FUN_005251d0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int right;
    int row;
    int len;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, dword ptr gJ_0064cfc4
        mov ecx, offset patch_5252c0 + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_5252f0 + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_525315 + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_5252a0 + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
    L525216:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L525223:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L525251
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L525341
        and eax, 0x7fff
        add esi, eax
        jmp L525223
    L525249:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L525251:
        xor edx, edx
        cmp eax, right
        jl L525260
        sub eax, right
        mov edx, eax
        mov eax, right
    L525260:
        sub eax, p3
        mov len, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L525331
        sub eax, len
        jb L525283
        add esi, eax
        jmp L52528c
    L525283:
        add len, eax
        neg eax
        shl eax, 1
        add edi, eax
    L52528c:
        push edx
    L52528d:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L525350
        inc esi
        mov cx, word ptr [edi]
    patch_5252a0:
        mov eax, dword ptr [eax*2 + 0xdeadbeef]
        push eax
        mov ebx, ecx
        and eax, 0x3e0
        and ebx, 0x3e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
    patch_5252c0:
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
    patch_5252f0:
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
    patch_525315:
        mov ebx, dword ptr [ebx*4 + 0xdeadbeef]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi - 2], dx
        dec len
        jne L52528d
    L525330:
        pop edx
    L525331:
        pop eax
        cmp edx, 0
        jne L525341
        bt eax, 0xf
        jae L525249
    L525341:
        pop edi
        add edi, p8
        dec p4
        jne L525216
        jmp L525355
    L525350:
        add esi, len
        jmp L525330
    L525355:
    }
}

// FUNCTION 0x00525360
void __stdcall FUN_00525360(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int right;
    int row;
    int len;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, dword ptr gJ_0064cfc4
        mov ecx, offset patch_525450 + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_525480 + 3
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_5254a5 + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_525430 + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
    L5253a6:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L5253b3:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5253e1
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L5254d1
        and eax, 0x7fff
        add esi, eax
        jmp L5253b3
    L5253d9:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5253e1:
        xor edx, edx
        cmp eax, right
        jl L5253f0
        sub eax, right
        mov edx, eax
        mov eax, right
    L5253f0:
        sub eax, p3
        mov len, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L5254c1
        sub eax, len
        jb L525413
        add esi, eax
        jmp L52541c
    L525413:
        add len, eax
        neg eax
        shl eax, 1
        add edi, eax
    L52541c:
        push edx
    L52541d:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L5254e0
        inc esi
        mov cx, word ptr [edi]
    patch_525430:
        mov eax, dword ptr [eax*2 + 0xdeadbeef]
        push eax
        mov ebx, ecx
        and eax, 0x7e0
        and ebx, 0x7e0
        sub ebx, eax
        sar ebx, 5
        and ebx, 0x1ff
    patch_525450:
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
    patch_525480:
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
    patch_5254a5:
        mov ebx, dword ptr [ebx*4 + 0xdeadbeef]
        add ebx, eax
        and ebx, 0x1f
        or edx, ebx
        mov word ptr [edi - 2], dx
        dec len
        jne L52541d
    L5254c0:
        pop edx
    L5254c1:
        pop eax
        cmp edx, 0
        jne L5254d1
        bt eax, 0xf
        jae L5253d9
    L5254d1:
        pop edi
        add edi, p8
        dec p4
        jne L5253a6
        jmp L5254e5
    L5254e0:
        add esi, len
        jmp L5254c0
    L5254e5:
    }
}

// FUNCTION 0x005254f0
void __stdcall FUN_005254f0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int right;
    int row;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, p6
        mov ecx, offset patch_5255ac + 4
        mov dword ptr [ecx], ebx
        mov ecx, offset patch_5255d4 + 4
        mov dword ptr [ecx], ebx
        sub ebx, 2
        mov ecx, offset patch_5255cd + 3
        mov dword ptr [ecx], ebx
        mov edi, p7
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
        xor eax, eax
    L52552e:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L52553b:
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L525567
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L5255f3
        and eax, 0x7fff
        add esi, eax
        jmp L52553b
    L52555f:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L525567:
        xor edx, edx
        cmp eax, right
        jl L525576
        sub eax, right
        mov edx, eax
        mov eax, right
    L525576:
        sub eax, p3
        mov ecx, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L5255e3
        sub eax, ecx
        jb L525593
        add esi, eax
        jmp L52559b
    L525593:
        add ecx, eax
        neg eax
        shl eax, 1
        add edi, eax
    L52559b:
        mov al, byte ptr [esi]
        cmp al, 0xf7
        jae L525602
        xor eax, eax
        xor ebx, ebx
        push edx
        shr ecx, 1
        jae L5255c2
        mov al, byte ptr [esi]
    patch_5255ac:
        mov dx, word ptr [eax*2 + 0xdeadbeef]
        mov word ptr [edi], dx
        add edi, 2
        add esi, 1
        cmp ecx, 0
        je L5255e2
    L5255c2:
        mov al, byte ptr [esi + 1]
        add edi, 4
        mov bl, byte ptr [esi]
        add esi, 2
    patch_5255cd:
        mov edx, dword ptr [eax*2 + 0xdeadbeef]
    patch_5255d4:
        mov dx, word ptr [ebx*2 + 0xdeadbeef]
        mov dword ptr [edi - 4], edx
        dec ecx
        jne L5255c2
    L5255e2:
        pop edx
    L5255e3:
        pop eax
        cmp edx, 0
        jne L5255f3
        bt eax, 0xf
        jae L52555f
    L5255f3:
        pop edi
        add edi, p8
        dec p4
        jne L52552e
        jmp L525649
    L525602:
        push edx
    L525603:
        xor eax, eax
        mov al, byte ptr [esi]
        inc eax
        and eax, 7
        mov ebx, dword ptr gN_00697290[eax*4]
        mov ax, word ptr [edi]
        mov eax, dword ptr g_00676e28[eax*2]
        mov edx, eax
        and eax, 0xffc0
        and edx, 0x3f
        mov ebx, dword ptr [ebx + edx*2]
        and ebx, 0xffff
        or eax, ebx
        add edi, 2
        add esi, 1
        mov ax, word ptr gB_00656e24[eax*2]
        mov word ptr [edi - 2], ax
        dec ecx
        jne L525603
        pop edx
        jmp L5255e3
    L525649:
    }
}

// FUNCTION 0x00525660
void __stdcall FUN_00525660(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int right;
    int row;
    int len;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, p7
        mov ecx, offset patch_52571c + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_525723 + 3
        mov dword ptr [ecx], ebx
        mov edi, p8
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
    L525695:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L5256a2:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L5256d0
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L5257be
        and eax, 0x7fff
        add esi, eax
        jmp L5256a2
    L5256c8:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L5256d0:
        xor edx, edx
        cmp eax, right
        jl L5256df
        sub eax, right
        mov edx, eax
        mov eax, right
    L5256df:
        sub eax, p3
        mov len, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L5257ae
        sub eax, len
        jb L525702
        add esi, eax
        jmp L52570b
    L525702:
        add len, eax
        neg eax
        shl eax, 1
        add edi, eax
    L52570b:
        push edx
    L52570c:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L5257cd
        inc esi
    patch_52571c:
        mov ecx, dword ptr [eax*4 + 0xdeadbeef]
    patch_525723:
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
        dec len
        jne L52570c
    L5257ad:
        pop edx
    L5257ae:
        pop eax
        cmp edx, 0
        jne L5257be
        bt eax, 0xf
        jae L5256c8
    L5257be:
        pop edi
        add edi, p9
        dec p4
        jne L525695
        jmp L5257d2
    L5257cd:
        add esi, len
        jmp L5257ad
    L5257d2:
    }
}

// FUNCTION 0x005257e0
void __stdcall FUN_005257e0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int right;
    int row;
    int len;
    __asm {
        mov ebx, p3
        add ebx, p5
        mov right, ebx
        mov ebx, p7
        mov ecx, offset patch_52589c + 3
        mov dword ptr [ecx], ebx
        mov ebx, p6
        mov ecx, offset patch_5258a3 + 3
        mov dword ptr [ecx], ebx
        mov edi, p8
        mov eax, p2
        shl eax, 2
        add eax, p1
        mov row, eax
    L525815:
        mov esi, row
        mov esi, dword ptr [esi]
        add esi, p1
        add row, 4
        push edi
    L525822:
        xor eax, eax
        mov ax, word ptr [esi]
        add esi, 2
        cmp eax, p3
        jg L525850
        mov ax, word ptr [esi]
        add esi, 2
        bt eax, 0xf
        jb L52593e
        and eax, 0x7fff
        add esi, eax
        jmp L525822
    L525848:
        pop edi
        push edi
        mov ax, word ptr [esi]
        add esi, 2
    L525850:
        xor edx, edx
        cmp eax, right
        jl L52585f
        sub eax, right
        mov edx, eax
        mov eax, right
    L52585f:
        sub eax, p3
        mov len, eax
        mov ax, word ptr [esi]
        add esi, 2
        push eax
        and eax, 0x7fff
        sub eax, edx
        jbe L52592e
        sub eax, len
        jb L525882
        add esi, eax
        jmp L52588b
    L525882:
        add len, eax
        neg eax
        shl eax, 1
        add edi, eax
    L52588b:
        push edx
    L52588c:
        xor eax, eax
        mov al, byte ptr [esi]
        cmp eax, 0xf7
        jae L52594d
        inc esi
    patch_52589c:
        mov ecx, dword ptr [eax*4 + 0xdeadbeef]
    patch_5258a3:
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
        dec len
        jne L52588c
    L52592d:
        pop edx
    L52592e:
        pop eax
        cmp edx, 0
        jne L52593e
        bt eax, 0xf
        jae L525848
    L52593e:
        pop edi
        add edi, p9
        dec p4
        jne L525815
        jmp L525952
    L52594d:
        add esi, len
        jmp L52592d
    L525952:
    }
}
#include <iostream>
