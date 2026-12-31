; binkw32.dll: two rows of a frame as 32 bits a pixel, twice as wide
; (the caller, yuv.c, picks one of these by processor and by where a row starts and gives the number of groups of four pixels)

        .586
        .mmx
        .model flat

; the rows being drawn, and the tables, from yuv.c
extern _yuv_16s:qword     ; the black of Y, for four pixels
extern _yuv_ymul:qword    ; the factor that widens Y to the full range, for four pixels
extern _yuv_clamp:qword   ; added and taken off with saturation, it clamps four values
extern _yuv_now:dword     ; the rows being drawn, see yuv.c
extern _yuv_tab:dword     ; what U and V add
extern _yuv_yclamp:dword  ; for each Y, where in the clamping table its values start

_yuv_dest0  equ <_yuv_now>           ; the first of the two rows on the screen
_yuv_dest1  equ <_yuv_now + 4>       ; the second
_yuv_y0     equ <_yuv_now + 8>       ; Y of the first row
_yuv_y1     equ <_yuv_now + 12>      ; Y of the second
_yuv_u      equ <_yuv_now + 16>      ; U of both rows
_yuv_v      equ <_yuv_now + 20>      ; V of both rows
_yuv_u2b    equ <_yuv_tab>           ; what U adds to blue
_yuv_v2g    equ <_yuv_tab + 1024>    ; what V adds to green
_yuv_u2g    equ <_yuv_tab + 2048>    ; what U adds to green
_yuv_v2r    equ <_yuv_tab + 3072>    ; what V adds to red
_yuv_u2b2   equ <_yuv_tab + 4096>    ; the same as two words: U to blue
_yuv_v2g2   equ <_yuv_tab + 5120>    ; V to green
_yuv_u2g2   equ <_yuv_tab + 6144>    ; U to green
_yuv_v2r2   equ <_yuv_tab + 7168>    ; V to red

frame     equ 12 ; of variables on the stack
count     equ 20 ; how many groups of four pixels a row has
old_count equ 0 ; its value again for the second row
old_u     equ 4 ; where U began, for the second row
old_v     equ 8 ; and V

public _yuv32w2_mmx_even@4
public _yuv32w2_mmx_odd@4
public _yuv32w2_p5_even@4
public _yuv32w2_p5_odd@4

        .code

; MMX, the first pixel is an even one: pairs of pixels share a U and a V
; FUNCTION 0x10015940
_yuv32w2_mmx_even@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       edi, dword ptr _yuv_dest0
        mov       edx, dword ptr _yuv_y0
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       eax, dword ptr [esp + count]
        shl       eax, 5
        add       eax, edi
        mov       dword ptr _yuv_dest0, eax
        movq      mm7, qword ptr _yuv_clamp

        ; the next four pixels of the first row
yuv32w2_mmx_even_1:
        movd      mm4, dword ptr [edx]
        pxor      mm0, mm0
        xor       eax, eax
        add       edx, 4
        mov       al, byte ptr [ebp]
        punpcklbw mm4, mm0
        movd      mm2, dword ptr _yuv_u2g2[eax*4]
        movd      mm1, dword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebp + 1]
        add       ebp, 2
        psubusw   mm4, qword ptr _yuv_16s+8               ; Y without its black
        movd      mm6, dword ptr _yuv_u2g2[eax*4]
        punpckldq mm1, qword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebx]
        psllw     mm4, 2
        pmulhw    mm4, qword ptr _yuv_ymul              ; and at the full range
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        movd      mm3, dword ptr _yuv_v2r2[eax*4]
        paddw     mm2, mm5
        mov       al, byte ptr [ebx + 1]
        add       ebx, 2
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        punpckldq mm3, qword ptr _yuv_v2r2[eax*4]
        paddw     mm6, mm5
        punpckldq mm2, mm6
        paddw     mm1, mm4
        paddw     mm2, mm4
        paddsw    mm1, mm7                              ; nothing above 255
        paddw     mm3, mm4
        psubusw   mm1, mm7                              ; and nothing below 0
        paddsw    mm2, mm7                              ; nothing above 255
        movq      mm4, mm1
        psubusw   mm2, mm7                              ; and nothing below 0
        punpcklwd mm1, mm0
        movq      mm5, mm2
        punpcklwd mm2, mm0
        paddsw    mm3, mm7                              ; nothing above 255
        pslld     mm2, 8
        psubusw   mm3, mm7                              ; and nothing below 0
        punpckhwd mm4, mm0
        movq      mm6, mm3
        punpcklwd mm3, mm0
        pslld     mm3, 10h
        por       mm1, mm2
        por       mm1, mm3
        punpckhwd mm5, mm0
        movq      mm3, mm1
        punpckhwd mm6, mm0
        pslld     mm5, 8
        add       edi, 20h
        punpckldq mm1, mm1
        por       mm4, mm5
        punpckhdq mm3, mm3
        movq      qword ptr [edi - 20h], mm1
        pslld     mm6, 10h
        movq      qword ptr [edi - 18h], mm3
        por       mm4, mm6
        movq      mm6, mm4
        punpckldq mm4, mm4
        punpckhdq mm6, mm6
        mov       eax, dword ptr _yuv_dest0
        movq      qword ptr [edi - 10h], mm4
        movq      qword ptr [edi - 8], mm6
        cmp       edi, eax
        jb        yuv32w2_mmx_even_1

        mov       dword ptr _yuv_y0, edx
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr _yuv_y1
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       eax, dword ptr [esp + count]
        shl       eax, 5
        add       eax, edi
        mov       dword ptr _yuv_dest1, eax
        movq      mm7, qword ptr _yuv_clamp

        ; the next four pixels of the second row
yuv32w2_mmx_even_2:
        movd      mm4, dword ptr [edx]
        pxor      mm0, mm0
        xor       eax, eax
        add       edx, 4
        mov       al, byte ptr [ebp]
        punpcklbw mm4, mm0
        movd      mm2, dword ptr _yuv_u2g2[eax*4]
        movd      mm1, dword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebp + 1]
        add       ebp, 2
        psubusw   mm4, qword ptr _yuv_16s+8               ; Y without its black
        movd      mm6, dword ptr _yuv_u2g2[eax*4]
        punpckldq mm1, qword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebx]
        psllw     mm4, 2
        pmulhw    mm4, qword ptr _yuv_ymul              ; and at the full range
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        movd      mm3, dword ptr _yuv_v2r2[eax*4]
        paddw     mm2, mm5
        mov       al, byte ptr [ebx + 1]
        add       ebx, 2
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        punpckldq mm3, qword ptr _yuv_v2r2[eax*4]
        paddw     mm6, mm5
        punpckldq mm2, mm6
        paddw     mm1, mm4
        paddw     mm2, mm4
        paddsw    mm1, mm7                              ; nothing above 255
        paddw     mm3, mm4
        psubusw   mm1, mm7                              ; and nothing below 0
        paddsw    mm2, mm7                              ; nothing above 255
        movq      mm4, mm1
        psubusw   mm2, mm7                              ; and nothing below 0
        punpcklwd mm1, mm0
        movq      mm5, mm2
        punpcklwd mm2, mm0
        paddsw    mm3, mm7                              ; nothing above 255
        pslld     mm2, 8
        psubusw   mm3, mm7                              ; and nothing below 0
        punpckhwd mm4, mm0
        movq      mm6, mm3
        punpcklwd mm3, mm0
        pslld     mm3, 10h
        por       mm1, mm2
        por       mm1, mm3
        punpckhwd mm5, mm0
        movq      mm3, mm1
        punpckhwd mm6, mm0
        pslld     mm5, 8
        add       edi, 20h
        punpckldq mm1, mm1
        por       mm4, mm5
        punpckhdq mm3, mm3
        movq      qword ptr [edi - 20h], mm1
        pslld     mm6, 10h
        movq      qword ptr [edi - 18h], mm3
        por       mm4, mm6
        movq      mm6, mm4
        punpckldq mm4, mm4
        punpckhdq mm6, mm6
        mov       eax, dword ptr _yuv_dest1
        movq      qword ptr [edi - 10h], mm4
        movq      qword ptr [edi - 8], mm6
        cmp       edi, eax
        jb        yuv32w2_mmx_even_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, edx
        mov       dword ptr _yuv_u, ebp
        mov       dword ptr _yuv_v, ebx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv32w2_mmx_even@4 endp

align 16

; MMX, the first pixel is an odd one: it uses up a U and a V alone
; FUNCTION 0x10015bc0
_yuv32w2_mmx_odd@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       edi, dword ptr _yuv_dest0
        mov       edx, dword ptr _yuv_y0
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       eax, dword ptr [esp + count]
        shl       eax, 5
        add       eax, edi
        mov       dword ptr _yuv_dest0, eax
        movq      mm7, qword ptr _yuv_clamp

        ; the next four pixels of the first row
yuv32w2_mmx_odd_1:
        movd      mm4, dword ptr [edx]
        pxor      mm0, mm0
        xor       eax, eax
        add       edx, 4
        mov       al, byte ptr [ebp]
        punpcklbw mm4, mm0
        movd      mm2, dword ptr _yuv_u2g2[eax*4]
        movd      mm1, dword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebp + 1]
        add       ebp, 2
        psubusw   mm4, qword ptr _yuv_16s+8               ; Y without its black
        movd      mm6, dword ptr _yuv_u2g2[eax*4]
        punpckldq mm1, qword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebx]
        psllw     mm4, 2
        pmulhw    mm4, qword ptr _yuv_ymul              ; and at the full range
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        movd      mm3, dword ptr _yuv_v2r2[eax*4]
        paddw     mm2, mm5
        mov       al, byte ptr [ebx + 1]
        add       ebx, 2
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        punpckldq mm3, qword ptr _yuv_v2r2[eax*4]
        paddw     mm6, mm5
        mov       al, byte ptr [ebp]
        punpckldq mm2, mm6
        psrlq     mm1, 10h
        movd      mm6, dword ptr _yuv_u2b2[eax*4]
        psrlq     mm2, 10h
        movd      mm5, dword ptr _yuv_u2g2[eax*4]
        psrlq     mm3, 10h
        mov       al, byte ptr [ebx]
        psllq     mm6, 30h
        por       mm1, mm6
        movd      mm6, dword ptr _yuv_v2g2[eax*4]
        paddw     mm5, mm6
        movd      mm6, dword ptr _yuv_v2r2[eax*4]
        psllq     mm5, 30h
        psllq     mm6, 30h
        por       mm2, mm5
        por       mm3, mm6
        paddw     mm1, mm4
        paddw     mm2, mm4
        paddsw    mm1, mm7                              ; nothing above 255
        paddw     mm3, mm4
        psubusw   mm1, mm7                              ; and nothing below 0
        paddsw    mm2, mm7                              ; nothing above 255
        movq      mm4, mm1
        psubusw   mm2, mm7                              ; and nothing below 0
        punpcklwd mm1, mm0
        movq      mm5, mm2
        punpcklwd mm2, mm0
        paddsw    mm3, mm7                              ; nothing above 255
        pslld     mm2, 8
        psubusw   mm3, mm7                              ; and nothing below 0
        punpckhwd mm4, mm0
        movq      mm6, mm3
        punpcklwd mm3, mm0
        pslld     mm3, 10h
        por       mm1, mm2
        por       mm1, mm3
        punpckhwd mm5, mm0
        movq      mm3, mm1
        punpckhwd mm6, mm0
        pslld     mm5, 8
        add       edi, 20h
        punpckldq mm1, mm1
        por       mm4, mm5
        punpckhdq mm3, mm3
        movq      qword ptr [edi - 20h], mm1
        pslld     mm6, 10h
        movq      qword ptr [edi - 18h], mm3
        por       mm4, mm6
        movq      mm6, mm4
        punpckldq mm4, mm4
        punpckhdq mm6, mm6
        mov       eax, dword ptr _yuv_dest0
        movq      qword ptr [edi - 10h], mm4
        movq      qword ptr [edi - 8], mm6
        cmp       edi, eax
        jb        yuv32w2_mmx_odd_1

        mov       dword ptr _yuv_y0, edx
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr _yuv_y1
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       eax, dword ptr [esp + count]
        shl       eax, 5
        add       eax, edi
        mov       dword ptr _yuv_dest1, eax
        movq      mm7, qword ptr _yuv_clamp

        ; the next four pixels of the second row
yuv32w2_mmx_odd_2:
        movd      mm4, dword ptr [edx]
        pxor      mm0, mm0
        xor       eax, eax
        add       edx, 4
        mov       al, byte ptr [ebp]
        punpcklbw mm4, mm0
        movd      mm2, dword ptr _yuv_u2g2[eax*4]
        movd      mm1, dword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebp + 1]
        add       ebp, 2
        psubusw   mm4, qword ptr _yuv_16s+8               ; Y without its black
        movd      mm6, dword ptr _yuv_u2g2[eax*4]
        punpckldq mm1, qword ptr _yuv_u2b2[eax*4]
        mov       al, byte ptr [ebx]
        psllw     mm4, 2
        pmulhw    mm4, qword ptr _yuv_ymul              ; and at the full range
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        movd      mm3, dword ptr _yuv_v2r2[eax*4]
        paddw     mm2, mm5
        mov       al, byte ptr [ebx + 1]
        add       ebx, 2
        movd      mm5, dword ptr _yuv_v2g2[eax*4]
        punpckldq mm3, qword ptr _yuv_v2r2[eax*4]
        paddw     mm6, mm5
        mov       al, byte ptr [ebp]
        punpckldq mm2, mm6
        psrlq     mm1, 10h
        movd      mm6, dword ptr _yuv_u2b2[eax*4]
        psrlq     mm2, 10h
        movd      mm5, dword ptr _yuv_u2g2[eax*4]
        psrlq     mm3, 10h
        mov       al, byte ptr [ebx]
        psllq     mm6, 30h
        por       mm1, mm6
        movd      mm6, dword ptr _yuv_v2g2[eax*4]
        paddw     mm5, mm6
        movd      mm6, dword ptr _yuv_v2r2[eax*4]
        psllq     mm5, 30h
        psllq     mm6, 30h
        por       mm2, mm5
        por       mm3, mm6
        paddw     mm1, mm4
        paddw     mm2, mm4
        paddsw    mm1, mm7                              ; nothing above 255
        paddw     mm3, mm4
        psubusw   mm1, mm7                              ; and nothing below 0
        paddsw    mm2, mm7                              ; nothing above 255
        movq      mm4, mm1
        psubusw   mm2, mm7                              ; and nothing below 0
        punpcklwd mm1, mm0
        movq      mm5, mm2
        punpcklwd mm2, mm0
        paddsw    mm3, mm7                              ; nothing above 255
        pslld     mm2, 8
        psubusw   mm3, mm7                              ; and nothing below 0
        punpckhwd mm4, mm0
        movq      mm6, mm3
        punpcklwd mm3, mm0
        pslld     mm3, 10h
        por       mm1, mm2
        por       mm1, mm3
        punpckhwd mm5, mm0
        movq      mm3, mm1
        punpckhwd mm6, mm0
        pslld     mm5, 8
        add       edi, 20h
        punpckldq mm1, mm1
        por       mm4, mm5
        punpckhdq mm3, mm3
        movq      qword ptr [edi - 20h], mm1
        pslld     mm6, 10h
        movq      qword ptr [edi - 18h], mm3
        por       mm4, mm6
        movq      mm6, mm4
        punpckldq mm4, mm4
        punpckhdq mm6, mm6
        mov       eax, dword ptr _yuv_dest1
        movq      qword ptr [edi - 10h], mm4
        movq      qword ptr [edi - 8], mm6
        cmp       edi, eax
        jb        yuv32w2_mmx_odd_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, edx
        mov       dword ptr _yuv_u, ebp
        mov       dword ptr _yuv_v, ebx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv32w2_mmx_odd@4 endp

align 16

; Pentium, paired for its two pipes, the first pixel is an even one: pairs of pixels share a U and a V
; FUNCTION 0x10015ed0
_yuv32w2_p5_even@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        lea       esp, [esp - frame]
        mov       eax, dword ptr [esp + frame + count]
        mov       ebx, dword ptr _yuv_u
        mov       edx, dword ptr _yuv_v
        mov       dword ptr [esp + old_count], eax
        mov       dword ptr [esp + old_u], ebx
        mov       dword ptr [esp + old_v], edx
        align 16
        ; the next four pixels of the first row
yuv32w2_p5_even_1:
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        xor       eax, eax
        mov       al, byte ptr [edx]
        add       edx, 2
        mov       dword ptr _yuv_y0, edx
        add       edi, 10h
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest0, edi
        nop
        mov       al, byte ptr [ebx + esi*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       eax, 8
        or        eax, edx
        mov       dl, byte ptr [ebx + ebp*4]
        shl       eax, 8
        mov       ebx, dword ptr _yuv_y0
        or        eax, edx
        mov       dl, byte ptr [ebx - 1]
        mov       ebx, dword ptr _yuv_yclamp[edx*4]     ; the clamped values from this Y on
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        xor       eax, eax
        mov       al, byte ptr [edx]
        add       edx, 2
        mov       dword ptr _yuv_y0, edx
        add       edi, 10h
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest0, edi
        nop
        mov       al, byte ptr [ebx + esi*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       eax, 8
        or        eax, edx
        mov       dl, byte ptr [ebx + ebp*4]
        shl       eax, 8
        mov       ebx, dword ptr _yuv_y0
        or        eax, edx
        mov       dl, byte ptr [ebx - 1]
        mov       ebx, dword ptr _yuv_yclamp[edx*4]     ; the clamped values from this Y on
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        dec       dword ptr [esp + frame + count]
        jne       yuv32w2_p5_even_1
        mov       eax, dword ptr [esp + old_u]
        mov       ebx, dword ptr [esp + old_v]
        mov       dword ptr _yuv_u, eax
        mov       dword ptr _yuv_v, ebx
        align 16
        ; the next four pixels of the second row
yuv32w2_p5_even_2:
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        xor       eax, eax
        mov       al, byte ptr [edx]
        add       edx, 2
        mov       dword ptr _yuv_y1, edx
        add       edi, 10h
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest1, edi
        nop
        mov       al, byte ptr [ebx + esi*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       eax, 8
        or        eax, edx
        mov       dl, byte ptr [ebx + ebp*4]
        shl       eax, 8
        mov       ebx, dword ptr _yuv_y1
        or        eax, edx
        mov       dl, byte ptr [ebx - 1]
        mov       ebx, dword ptr _yuv_yclamp[edx*4]     ; the clamped values from this Y on
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        xor       eax, eax
        mov       al, byte ptr [edx]
        add       edx, 2
        mov       dword ptr _yuv_y1, edx
        add       edi, 10h
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest1, edi
        nop
        mov       al, byte ptr [ebx + esi*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       eax, 8
        or        eax, edx
        mov       dl, byte ptr [ebx + ebp*4]
        shl       eax, 8
        mov       ebx, dword ptr _yuv_y1
        or        eax, edx
        mov       dl, byte ptr [ebx - 1]
        mov       ebx, dword ptr _yuv_yclamp[edx*4]     ; the clamped values from this Y on
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        dec       dword ptr [esp + old_count]
        jne       yuv32w2_p5_even_2
        lea       esp, [esp + frame]
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv32w2_p5_even@4 endp

align 16

; Pentium, paired for its two pipes, the first pixel is an odd one: it uses up a U and a V alone
; FUNCTION 0x10016200
_yuv32w2_p5_odd@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        lea       esp, [esp - frame]
        mov       eax, dword ptr [esp + frame + count]
        mov       ebx, dword ptr _yuv_u
        mov       edx, dword ptr _yuv_v
        mov       dword ptr [esp + old_count], eax
        mov       dword ptr [esp + old_u], ebx
        mov       dword ptr [esp + old_v], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        align 16
        ; the next four pixels of the first row
yuv32w2_p5_odd_1:
        mov       edx, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        xor       eax, eax
        mov       al, byte ptr [edx]
        inc       edx
        mov       dword ptr _yuv_y0, edx
        add       edi, 8
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest0, edi
        nop
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        xor       eax, eax
        mov       al, byte ptr [edx]
        add       edx, 2
        mov       dword ptr _yuv_y0, edx
        add       edi, 10h
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest0, edi
        nop
        mov       al, byte ptr [ebx + esi*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       eax, 8
        or        eax, edx
        mov       dl, byte ptr [ebx + ebp*4]
        shl       eax, 8
        mov       ebx, dword ptr _yuv_y0
        or        eax, edx
        mov       dl, byte ptr [ebx - 1]
        mov       ebx, dword ptr _yuv_yclamp[edx*4]     ; the clamped values from this Y on
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0
        xor       eax, eax
        mov       al, byte ptr [edx]
        inc       edx
        mov       dword ptr _yuv_y0, edx
        add       edi, 8
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest0, edi
        nop
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        dec       dword ptr [esp + frame + count]
        jne       yuv32w2_p5_odd_1
        mov       eax, dword ptr [esp + old_u]
        mov       ebx, dword ptr [esp + old_v]
        mov       dword ptr _yuv_u, eax
        mov       dword ptr _yuv_v, ebx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        align 16
        ; the next four pixels of the second row
yuv32w2_p5_odd_2:
        mov       edx, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        xor       eax, eax
        mov       al, byte ptr [edx]
        inc       edx
        mov       dword ptr _yuv_y1, edx
        add       edi, 8
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest1, edi
        nop
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        xor       eax, eax
        mov       al, byte ptr [edx]
        add       edx, 2
        mov       dword ptr _yuv_y1, edx
        add       edi, 10h
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest1, edi
        nop
        mov       al, byte ptr [ebx + esi*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       eax, 8
        or        eax, edx
        mov       dl, byte ptr [ebx + ebp*4]
        shl       eax, 8
        mov       ebx, dword ptr _yuv_y1
        or        eax, edx
        mov       dl, byte ptr [ebx - 1]
        mov       ebx, dword ptr _yuv_yclamp[edx*4]     ; the clamped values from this Y on
        mov       dword ptr [edi - 10h], eax
        mov       dword ptr [edi - 0ch], eax
        xor       eax, eax
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        mov       ecx, dword ptr _yuv_u
        xor       eax, eax
        mov       edi, dword ptr _yuv_v
        xor       ebx, ebx
        mov       al, byte ptr [ecx]
        inc       ecx
        mov       bl, byte ptr [edi]
        inc       edi
        mov       ebp, dword ptr _yuv_u2b[eax*4]
        mov       dword ptr _yuv_u, ecx
        mov       esi, dword ptr _yuv_v2r[ebx*4]
        mov       dword ptr _yuv_v, edi
        mov       ecx, dword ptr _yuv_u2g[eax*4]
        mov       edi, dword ptr _yuv_v2g[ebx*4]
        add       ecx, edi
        mov       edx, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        xor       eax, eax
        mov       al, byte ptr [edx]
        inc       edx
        mov       dword ptr _yuv_y1, edx
        add       edi, 8
        mov       ebx, dword ptr _yuv_yclamp[eax*4]     ; the clamped values from this Y on
        xor       edx, edx
        mov       dword ptr _yuv_dest1, edi
        nop
        mov       al, byte ptr [ebx + ebp*4]
        mov       dl, byte ptr [ebx + ecx*4]
        shl       edx, 8
        or        edx, eax
        mov       al, byte ptr [ebx + esi*4]
        shl       eax, 10h
        or        edx, eax
        mov       dword ptr [edi - 8], edx
        mov       dword ptr [edi - 4], edx
        dec       dword ptr [esp + old_count]
        jne       yuv32w2_p5_odd_2
        dec       dword ptr _yuv_u
        dec       dword ptr _yuv_v
        lea       esp, [esp + frame]
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv32w2_p5_odd@4 endp

        end
