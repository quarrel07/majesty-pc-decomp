; binkw32.dll: two rows of a frame as YUY2, gray (Y only), twice as wide
; (the caller, yuv.c, picks one of these by processor and gives the number of groups of four pixels)

        .586
        .mmx
        .model flat

; the rows being drawn, and the tables, from yuv.c
extern _yuv_gray_uv:qword  ; U and V of no color
extern _yuv_now:dword      ; the rows being drawn, see yuv.c

_yuv_dest0   equ <_yuv_now>           ; the first of the two rows on the screen
_yuv_dest1   equ <_yuv_now + 4>       ; the second
_yuv_y0      equ <_yuv_now + 8>       ; Y of the first row
_yuv_y1      equ <_yuv_now + 12>      ; Y of the second

count     equ 20 ; how many groups of four pixels a row has

public _yuy2mw2_mmx@4
public _yuy2mw2_p5@4

        .code

; MMX
; FUNCTION 0x100165f0
_yuy2mw2_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        movq      mm1, qword ptr _yuv_gray_uv
        mov       esi, dword ptr _yuv_dest0
        mov       edi, dword ptr _yuv_dest1
        mov       ecx, dword ptr _yuv_y0
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        shl       eax, 4
        add       eax, esi
        mov       dword ptr _yuv_dest0, eax
        align 16
        ; the next four pixels of both rows
yuy2mw2_mmx_1:
        movd      mm5, dword ptr [edx]
        add       edx, 4
        punpcklbw mm5, mm5
        movq      mm3, mm5
        punpckhbw mm3, mm1
        movq      qword ptr [edi + 8], mm3
        punpcklbw mm5, mm1
        movq      qword ptr [edi], mm5
        add       edi, 10h
        movd      mm6, dword ptr [ecx]
        add       ecx, 4
        punpcklbw mm6, mm6
        movq      mm4, mm6
        punpckhbw mm4, mm1
        movq      qword ptr [esi + 8], mm4
        punpcklbw mm6, mm1
        movq      qword ptr [esi], mm6
        add       esi, 10h
        mov       eax, dword ptr _yuv_dest0
        cmp       esi, eax
        jb        yuy2mw2_mmx_1

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_y0, ecx
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuy2mw2_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x10016690
_yuy2mw2_p5@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       edx, dword ptr [esp + count]
        mov       esi, dword ptr _yuv_y0
        mov       ebp, dword ptr _yuv_dest0
        shl       edx, 1
        align 16
        ; the next two pixels of the first row
yuy2mw2_p5_1:
        xor       ebx, ebx
        add       ebp, 8
        mov       bl, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       esi, 2
        shl       ebx, 10h
        xor       eax, eax
        shl       ecx, 10h
        mov       al, byte ptr [esi - 2]
        or        ebx, 80008000h
        or        ebx, eax
        mov       al, byte ptr [esi - 1]
        mov       dword ptr [ebp - 8], ebx
        or        ecx, 80008000h
        or        ecx, eax
        dec       edx
        mov       dword ptr [ebp - 4], ecx
        jne       yuy2mw2_p5_1

        mov       dword ptr _yuv_y0, esi
        mov       dword ptr _yuv_dest0, ebp
        mov       edx, dword ptr [esp + count]
        mov       esi, dword ptr _yuv_y1
        mov       ebp, dword ptr _yuv_dest1
        shl       edx, 1
        align 16
        ; the next two pixels of the second row
yuy2mw2_p5_2:
        xor       ebx, ebx
        add       ebp, 8
        mov       bl, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       esi, 2
        shl       ebx, 10h
        xor       eax, eax
        shl       ecx, 10h
        mov       al, byte ptr [esi - 2]
        or        ebx, 80008000h
        or        ebx, eax
        mov       al, byte ptr [esi - 1]
        mov       dword ptr [ebp - 8], ebx
        or        ecx, 80008000h
        or        ecx, eax
        dec       edx
        mov       dword ptr [ebp - 4], ecx
        jne       yuy2mw2_p5_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, esi
        mov       dword ptr _yuv_dest1, ebp
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuy2mw2_p5@4 endp

        end
