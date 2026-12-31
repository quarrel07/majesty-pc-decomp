; binkw32.dll: two rows of a frame as 24 bits a pixel, gray (Y only), twice as wide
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

public _yuv24mw2_mmx@4
public _yuv24mw2_p5@4

        .data
        align 16
; spreads a gray byte over the pixels
; DATA 0x1002e000 u32 2
_yuv24mw2_mul label qword
        include data/yuv24mw2_mul.inc

        .code

; MMX
; FUNCTION 0x10016af0
_yuv24mw2_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       esi, dword ptr _yuv_dest0
        mov       edx, dword ptr [esp + count]
        shl       edx, 3
        mov       eax, esi
        add       eax, edx
        add       eax, edx
        add       eax, edx
        mov       dword ptr _yuv_dest0, eax
        mov       ecx, dword ptr _yuv_y0
        movq      mm7, qword ptr _yuv_clamp
        pxor      mm0, mm0
        movq      mm2, qword ptr _yuv24mw2_mul
        align 16
        ; the next four pixels of the first row
yuv24mw2_mmx_1:
        movd      mm6, dword ptr [ecx]
        add       ecx, 4
        punpcklbw mm6, mm0
        psubusw   mm6, qword ptr _yuv_16s+8               ; Y without its black
        psllw     mm6, 2
        pmulhw    mm6, qword ptr _yuv_ymul              ; and at the full range
        paddsw    mm6, mm7                              ; nothing above 255
        psubusw   mm6, mm7                              ; and nothing below 0
        movq      mm3, mm6
        punpcklwd mm6, mm6
        movq      mm4, mm6
        punpcklwd mm6, mm6
        punpckhwd mm4, mm4
        pmullw    mm6, mm2
        pmullw    mm4, mm2
        punpckhwd mm3, mm3
        movq      mm1, mm3
        punpcklwd mm3, mm3
        psrlq     mm6, 8
        pmullw    mm3, mm2
        psllq     mm4, 8
        movd      dword ptr [esi], mm6
        psrlq     mm6, 20h
        por       mm6, mm4
        punpckhwd mm1, mm1
        psrlq     mm4, 20h
        pmullw    mm1, mm2
        movd      dword ptr [esi + 4], mm6
        psrlq     mm3, 8
        movd      dword ptr [esi + 8], mm4
        movd      dword ptr [esi + 0ch], mm3
        psrlq     mm3, 20h
        psllq     mm1, 8
        add       esi, 18h
        por       mm3, mm1
        psrlq     mm1, 20h
        movd      dword ptr [esi - 8], mm3
        movd      dword ptr [esi - 4], mm1
        cmp       esi, eax
        jb        yuv24mw2_mmx_1
        mov       dword ptr _yuv_dest0, esi
        mov       dword ptr _yuv_y0, ecx
        mov       esi, dword ptr _yuv_dest1
        mov       edx, dword ptr [esp + count]
        shl       edx, 3
        mov       eax, esi
        add       eax, edx
        add       eax, edx
        add       eax, edx
        mov       dword ptr _yuv_dest1, eax
        mov       ecx, dword ptr _yuv_y1
        align 16
        ; the next four pixels of the second row
yuv24mw2_mmx_2:
        movd      mm6, dword ptr [ecx]
        add       ecx, 4
        punpcklbw mm6, mm0
        psubusw   mm6, qword ptr _yuv_16s+8               ; Y without its black
        psllw     mm6, 2
        pmulhw    mm6, qword ptr _yuv_ymul              ; and at the full range
        paddsw    mm6, mm7                              ; nothing above 255
        psubusw   mm6, mm7                              ; and nothing below 0
        movq      mm3, mm6
        punpcklwd mm6, mm6
        movq      mm4, mm6
        punpcklwd mm6, mm6
        punpckhwd mm4, mm4
        pmullw    mm6, mm2
        pmullw    mm4, mm2
        punpckhwd mm3, mm3
        movq      mm1, mm3
        punpcklwd mm3, mm3
        psrlq     mm6, 8
        pmullw    mm3, mm2
        psllq     mm4, 8
        movd      dword ptr [esi], mm6
        psrlq     mm6, 20h
        por       mm6, mm4
        punpckhwd mm1, mm1
        psrlq     mm4, 20h
        pmullw    mm1, mm2
        movd      dword ptr [esi + 4], mm6
        psrlq     mm3, 8
        movd      dword ptr [esi + 8], mm4
        movd      dword ptr [esi + 0ch], mm3
        psrlq     mm3, 20h
        psllq     mm1, 8
        add       esi, 18h
        por       mm3, mm1
        psrlq     mm1, 20h
        movd      dword ptr [esi - 8], mm3
        movd      dword ptr [esi - 4], mm1
        cmp       esi, eax
        jb        yuv24mw2_mmx_2

        mov       dword ptr _yuv_dest1, esi
        mov       dword ptr _yuv_y1, ecx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv24mw2_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x10016ca0
_yuv24mw2_p5@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       esi, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        mov       edx, dword ptr [esp + count]
        shl       edx, 3
        mov       eax, edi
        add       eax, edx
        add       eax, edx
        add       eax, edx
        mov       dword ptr _yuv_dest0, eax
        xor       eax, eax
        align 16
        ; the next four pixels of the first row
yuv24mw2_p5_1:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       esi, 4
        mov       ebx, dword ptr _yuv_gray32[eax*4]
        add       edi, 18h
        mov       edx, dword ptr _yuv_gray32[ecx*4]
        mov       ebp, ebx
        shl       ebp, 18h
        mov       al, byte ptr [esi - 2]
        or        ebp, ebx
        mov       cl, byte ptr [esi - 1]
        shr       ebx, 8
        mov       dword ptr [edi - 18h], ebp
        mov       ebp, edx
        mov       eax, dword ptr _yuv_gray32[eax*4]
        shl       ebp, 10h
        mov       ecx, dword ptr _yuv_gray32[ecx*4]
        or        ebx, ebp
        mov       ebp, edx
        shl       edx, 8
        mov       dword ptr [edi - 14h], ebx
        shr       ebp, 10h
        mov       ebx, eax
        shl       ebx, 18h
        or        edx, ebp
        mov       dword ptr [edi - 10h], edx
        or        ebx, eax
        shr       eax, 8
        mov       ebp, ecx
        shl       ebp, 10h
        mov       dword ptr [edi - 0ch], ebx
        or        eax, ebp
        mov       ebp, ecx
        shl       ecx, 8
        mov       dword ptr [edi - 8], eax
        shr       ebp, 10h
        or        ecx, ebp
        xor       eax, eax
        mov       edx, dword ptr _yuv_dest0
        cmp       edi, edx
        mov       dword ptr [edi - 4], ecx
        jb        yuv24mw2_p5_1

        mov       dword ptr _yuv_y0, esi
        mov       esi, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr [esp + count]
        shl       edx, 3
        mov       eax, edi
        add       eax, edx
        add       eax, edx
        add       eax, edx
        mov       dword ptr _yuv_dest1, eax
        xor       eax, eax
        align 16
        ; the next four pixels of the second row
yuv24mw2_p5_2:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       esi, 4
        mov       ebx, dword ptr _yuv_gray32[eax*4]
        add       edi, 18h
        mov       edx, dword ptr _yuv_gray32[ecx*4]
        mov       ebp, ebx
        shl       ebp, 18h
        mov       al, byte ptr [esi - 2]
        or        ebp, ebx
        mov       cl, byte ptr [esi - 1]
        shr       ebx, 8
        mov       dword ptr [edi - 18h], ebp
        mov       ebp, edx
        mov       eax, dword ptr _yuv_gray32[eax*4]
        shl       ebp, 10h
        mov       ecx, dword ptr _yuv_gray32[ecx*4]
        or        ebx, ebp
        mov       ebp, edx
        shl       edx, 8
        mov       dword ptr [edi - 14h], ebx
        shr       ebp, 10h
        mov       ebx, eax
        shl       ebx, 18h
        or        edx, ebp
        mov       dword ptr [edi - 10h], edx
        or        ebx, eax
        shr       eax, 8
        mov       ebp, ecx
        shl       ebp, 10h
        mov       dword ptr [edi - 0ch], ebx
        or        eax, ebp
        mov       ebp, ecx
        shl       ecx, 8
        mov       dword ptr [edi - 8], eax
        shr       ebp, 10h
        or        ecx, ebp
        xor       eax, eax
        mov       edx, dword ptr _yuv_dest1
        cmp       edi, edx
        mov       dword ptr [edi - 4], ecx
        jb        yuv24mw2_p5_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, esi
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv24mw2_p5@4 endp

        end
