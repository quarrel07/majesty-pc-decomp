; binkw32.dll: two rows of a frame as 24 bits a pixel, gray (Y only)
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

public _yuv24m_mmx@4
public _yuv24m_p5@4

        .data
        align 16
; spreads a gray byte over the pixels
; DATA 0x1002e020 u32 2
_yuv24m_mul label qword
        include data/yuv24m_mul.inc

        .code

; MMX
; FUNCTION 0x10017630
_yuv24m_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        movq      mm7, qword ptr _yuv_clamp
        movq      mm0, qword ptr _yuv_16s+8
        movq      mm5, qword ptr _yuv_ymul
        mov       edx, dword ptr [esp + count]
        mov       esi, dword ptr _yuv_dest0
        shl       edx, 2
        mov       eax, esi
        mov       ecx, dword ptr _yuv_y0
        add       eax, edx
        add       eax, edx
        add       eax, edx
        align 16
        ; the next eight pixels of the first row
yuv24m_mmx_1:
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
        movq      mm2, qword ptr _yuv24m_mul
        pmulhw    mm6, mm5
        add       ecx, 8
        add       esi, 18h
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
        pmullw    mm4, mm2
        psrlq     mm3, 8
        movq      mm2, mm1
        psllq     mm1, 28h
        psrlq     mm2, 18h
        por       mm3, mm1
        movq      mm1, mm6
        psllq     mm6, 18h
        movq      qword ptr [esi - 18h], mm3
        por       mm2, mm6
        psrlq     mm1, 28h
        psllq     mm4, 8
        movq      qword ptr [esi - 10h], mm2
        por       mm4, mm1
        movq      qword ptr [esi - 8], mm4
        cmp       esi, eax
        jb        yuv24m_mmx_1
        mov       dword ptr _yuv_dest0, esi
        mov       dword ptr _yuv_y0, ecx
        mov       ecx, dword ptr [esp + count]
        mov       edi, dword ptr _yuv_dest1
        shl       ecx, 2
        mov       eax, edi
        mov       edx, dword ptr _yuv_y1
        add       eax, ecx
        add       eax, ecx
        add       eax, ecx
        align 16
        ; the next eight pixels of the second row
yuv24m_mmx_2:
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
        movq      mm2, qword ptr _yuv24m_mul
        pmulhw    mm6, mm5
        add       edx, 8
        add       edi, 18h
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
        pmullw    mm4, mm2
        psrlq     mm3, 8
        movq      mm2, mm1
        psllq     mm1, 28h
        psrlq     mm2, 18h
        por       mm3, mm1
        movq      mm1, mm6
        psllq     mm6, 18h
        movq      qword ptr [edi - 18h], mm3
        por       mm2, mm6
        psrlq     mm1, 28h
        psllq     mm4, 8
        movq      qword ptr [edi - 10h], mm2
        por       mm4, mm1
        movq      qword ptr [edi - 8], mm4
        cmp       edi, eax
        jb        yuv24m_mmx_2

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv24m_mmx@4 endp

; Pentium, paired for its two pipes
; FUNCTION 0x100177d9
_yuv24m_p5@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       esi, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        mov       edx, dword ptr [esp + count]
        shl       edx, 2
        mov       eax, edi
        add       eax, edx
        add       eax, edx
        add       eax, edx
        mov       dword ptr _yuv_dest0, eax
        xor       eax, eax
        align 16
        ; the next four pixels of the first row
yuv24m_p5_1:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       edi, 0ch
        mov       ebx, dword ptr _yuv_gray32[eax*4]
        mov       al, byte ptr [esi + 2]
        mov       edx, dword ptr _yuv_gray32[ecx*4]
        mov       cl, byte ptr [esi + 3]
        mov       ebp, edx
        mov       eax, dword ptr _yuv_gray32[eax*4]
        shl       ebp, 18h
        mov       ecx, dword ptr _yuv_gray32[ecx*4]
        shr       edx, 8
        or        ebx, ebp
        shl       ecx, 8
        mov       ebp, eax
        shl       ebp, 10h
        mov       dword ptr [edi - 0ch], ebx
        shr       eax, 10h
        or        edx, ebp
        or        eax, ecx
        mov       dword ptr [edi - 8], edx
        mov       ebp, dword ptr _yuv_dest0
        add       esi, 4
        mov       dword ptr [edi - 4], eax
        xor       eax, eax
        cmp       edi, ebp
        jb        yuv24m_p5_1

        mov       dword ptr _yuv_y0, esi
        mov       esi, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr [esp + count]
        shl       edx, 2
        mov       eax, edi
        add       eax, edx
        add       eax, edx
        add       eax, edx
        mov       dword ptr _yuv_dest1, eax
        xor       eax, eax
        align 16
        ; the next four pixels of the second row
yuv24m_p5_2:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       edi, 0ch
        mov       ebx, dword ptr _yuv_gray32[eax*4]
        mov       al, byte ptr [esi + 2]
        mov       edx, dword ptr _yuv_gray32[ecx*4]
        mov       cl, byte ptr [esi + 3]
        mov       ebp, edx
        mov       eax, dword ptr _yuv_gray32[eax*4]
        shl       ebp, 18h
        mov       ecx, dword ptr _yuv_gray32[ecx*4]
        shr       edx, 8
        or        ebx, ebp
        shl       ecx, 8
        mov       ebp, eax
        shl       ebp, 10h
        mov       dword ptr [edi - 0ch], ebx
        shr       eax, 10h
        or        edx, ebp
        or        eax, ecx
        mov       dword ptr [edi - 8], edx
        mov       ebp, dword ptr _yuv_dest1
        add       esi, 4
        mov       dword ptr [edi - 4], eax
        xor       eax, eax
        cmp       edi, ebp
        jne       yuv24m_p5_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, esi
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv24m_p5@4 endp

        end
