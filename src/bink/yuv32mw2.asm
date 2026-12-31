; binkw32.dll: two rows of a frame as 32 bits a pixel, gray (Y only), twice as wide
; (the caller, yuv.c, picks one of these by processor and gives the number of groups of four pixels)

        .586
        .mmx
        .model flat

; the rows being drawn, and the tables, from yuv.c
extern _yuv_16s:qword     ; the black of Y, for four pixels
extern _yuv_ymul:qword    ; the factor that widens Y to the full range, for four pixels
extern _yuv_clamp:qword   ; added and taken off with saturation, it clamps four values
extern _yuv_now:dword     ; the rows being drawn, see yuv.c
extern _yuv_gray32:dword  ; Y as a gray pixel, 32 bits

_yuv_dest0  equ <_yuv_now>           ; the first of the two rows on the screen
_yuv_dest1  equ <_yuv_now + 4>       ; the second
_yuv_y0     equ <_yuv_now + 8>       ; Y of the first row
_yuv_y1     equ <_yuv_now + 12>      ; Y of the second

count     equ 20 ; how many groups of four pixels a row has

public _yuv32mw2_mmx@4
public _yuv32mw2_p5@4

        .data
        align 16
; spreads a gray byte over the pixels
; DATA 0x1002e010 u32 2
_yuv32mw2_mul label qword
        include data/yuv32mw2_mul.inc

        .code

; MMX
; FUNCTION 0x10016e20
_yuv32mw2_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        movq      mm0, qword ptr _yuv_16s+8
        movq      mm2, qword ptr _yuv32mw2_mul
        movq      mm5, qword ptr _yuv_ymul
        mov       esi, dword ptr _yuv_dest0
        mov       ecx, dword ptr _yuv_y0
        mov       eax, dword ptr [esp + count]
        shl       eax, 5
        add       eax, esi
        align 16
        ; the next eight pixels of the first row
yuv32mw2_mmx_1:
        movd      mm3, dword ptr [ecx]
        pxor      mm4, mm4
        movd      mm6, dword ptr [ecx + 4]
        punpcklbw mm3, mm4
        psubusw   mm3, mm0
        punpcklbw mm6, mm4
        psubusw   mm6, mm0
        psllw     mm3, 2
        pmulhw    mm3, mm5
        psllw     mm6, 2
        movq      mm7, qword ptr _yuv_clamp
        pmulhw    mm6, mm5
        add       ecx, 8
        add       esi, 40h
        paddsw    mm3, mm7                              ; nothing above 255
        psubusw   mm3, mm7                              ; and nothing below 0
        paddsw    mm6, mm7                              ; nothing above 255
        movq      mm1, mm3
        punpcklwd mm3, mm3
        punpckhwd mm1, mm1
        pmullw    mm3, mm2
        pmullw    mm1, mm2
        psubusw   mm6, mm7                              ; and nothing below 0
        movq      mm4, mm6
        punpcklwd mm6, mm6
        punpckhwd mm4, mm4
        pmullw    mm6, mm2
        movq      mm7, mm3
        punpckldq mm3, mm3
        punpckhdq mm7, mm7
        pmullw    mm4, mm2
        movq      qword ptr [esi - 40h], mm3
        movq      mm3, mm1
        movq      qword ptr [esi - 38h], mm7
        punpckldq mm1, mm1
        punpckhdq mm3, mm3
        movq      mm7, mm6
        movq      qword ptr [esi - 30h], mm1
        punpckldq mm6, mm6
        movq      qword ptr [esi - 28h], mm3
        punpckhdq mm7, mm7
        movq      qword ptr [esi - 20h], mm6
        movq      mm3, mm4
        movq      qword ptr [esi - 18h], mm7
        punpckldq mm4, mm4
        punpckhdq mm3, mm3
        cmp       esi, eax
        movq      qword ptr [esi - 10h], mm4
        movq      qword ptr [esi - 8], mm3
        jb        yuv32mw2_mmx_1
        mov       dword ptr _yuv_dest0, esi
        mov       dword ptr _yuv_y0, ecx
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        shl       eax, 5
        add       eax, edi
        align 16
        ; the next eight pixels of the second row
yuv32mw2_mmx_2:
        movd      mm3, dword ptr [edx]
        pxor      mm4, mm4
        movd      mm6, dword ptr [edx + 4]
        punpcklbw mm3, mm4
        psubusw   mm3, mm0
        punpcklbw mm6, mm4
        psubusw   mm6, mm0
        psllw     mm3, 2
        pmulhw    mm3, mm5
        psllw     mm6, 2
        movq      mm7, qword ptr _yuv_clamp
        pmulhw    mm6, mm5
        add       edx, 8
        add       edi, 40h
        paddsw    mm3, mm7                              ; nothing above 255
        psubusw   mm3, mm7                              ; and nothing below 0
        paddsw    mm6, mm7                              ; nothing above 255
        movq      mm1, mm3
        punpcklwd mm3, mm3
        punpckhwd mm1, mm1
        pmullw    mm3, mm2
        pmullw    mm1, mm2
        psubusw   mm6, mm7                              ; and nothing below 0
        movq      mm4, mm6
        punpcklwd mm6, mm6
        punpckhwd mm4, mm4
        pmullw    mm6, mm2
        movq      mm7, mm3
        punpckldq mm3, mm3
        punpckhdq mm7, mm7
        pmullw    mm4, mm2
        movq      qword ptr [edi - 40h], mm3
        movq      mm3, mm1
        movq      qword ptr [edi - 38h], mm7
        punpckldq mm1, mm1
        punpckhdq mm3, mm3
        movq      mm7, mm6
        movq      qword ptr [edi - 30h], mm1
        punpckldq mm6, mm6
        movq      qword ptr [edi - 28h], mm3
        punpckhdq mm7, mm7
        movq      qword ptr [edi - 20h], mm6
        movq      mm3, mm4
        movq      qword ptr [edi - 18h], mm7
        punpckldq mm4, mm4
        punpckhdq mm3, mm3
        cmp       edi, eax
        movq      qword ptr [edi - 10h], mm4
        movq      qword ptr [edi - 8], mm3
        jb        yuv32mw2_mmx_2

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv32mw2_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x10016fe0
_yuv32mw2_p5@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       esi, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        mov       ebp, dword ptr [esp + count]
        xor       eax, eax
        align 16
        ; the next four pixels of the first row
yuv32mw2_p5_1:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       esi, 4
        mov       ebx, dword ptr _yuv_gray32[eax*4]
        add       edi, 20h
        mov       al, byte ptr [esi - 2]
        mov       edx, dword ptr _yuv_gray32[ecx*4]
        mov       cl, byte ptr [esi - 1]
        mov       dword ptr [edi - 20h], ebx
        mov       eax, dword ptr _yuv_gray32[eax*4]
        mov       dword ptr [edi - 1ch], ebx
        mov       ecx, dword ptr _yuv_gray32[ecx*4]
        mov       dword ptr [edi - 18h], edx
        mov       dword ptr [edi - 14h], edx
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       dword ptr [edi - 8], ecx
        dec       ebp
        mov       dword ptr [edi - 4], ecx
        jne       yuv32mw2_p5_1

        mov       dword ptr _yuv_y0, esi
        mov       dword ptr _yuv_dest0, edi
        mov       esi, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        mov       ebp, dword ptr [esp + count]
        xor       eax, eax
        align 16
        ; the next four pixels of the second row
yuv32mw2_p5_2:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       esi, 4
        mov       ebx, dword ptr _yuv_gray32[eax*4]
        add       edi, 20h
        mov       al, byte ptr [esi - 2]
        mov       edx, dword ptr _yuv_gray32[ecx*4]
        mov       cl, byte ptr [esi - 1]
        mov       dword ptr [edi - 20h], ebx
        mov       eax, dword ptr _yuv_gray32[eax*4]
        mov       dword ptr [edi - 1ch], ebx
        mov       ecx, dword ptr _yuv_gray32[ecx*4]
        mov       dword ptr [edi - 18h], edx
        mov       dword ptr [edi - 14h], edx
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       dword ptr [edi - 8], ecx
        dec       ebp
        mov       dword ptr [edi - 4], ecx
        jne       yuv32mw2_p5_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, esi
        mov       dword ptr _yuv_dest1, edi
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv32mw2_p5@4 endp

        end
