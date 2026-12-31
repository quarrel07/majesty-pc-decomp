; binkw32.dll: two rows of a frame as 16 bits a pixel, twice as wide
; (the caller, yuv.c, picks one of these by processor and by where a row starts and gives the number of groups of four pixels)

        .586
        .mmx
        .model flat

; the rows being drawn, and the tables, from yuv.c
extern _yuv_16s:qword      ; the black of Y, for four pixels
extern _yuv_ymul:qword     ; the factor that widens Y to the full range, for four pixels
extern _yuv_clamp:qword    ; added and taken off with saturation, it clamps four values
extern _yuv_now:dword      ; the rows being drawn, see yuv.c
extern _yuv_yadd:dword     ; Y at the full range, times 4: an offset into the tables below
extern _yuv_tab:dword      ; what U and V add
extern _yuv_16:dword       ; a pixel of 16 bits
extern _yuv_16_b2:dword    ; blue, twice in a dword
extern _yuv_16_g2:dword    ; green
extern _yuv_16_r2:dword    ; red

_yuv_dest0   equ <_yuv_now>           ; the first of the two rows on the screen
_yuv_dest1   equ <_yuv_now + 4>       ; the second
_yuv_y0      equ <_yuv_now + 8>       ; Y of the first row
_yuv_y1      equ <_yuv_now + 12>      ; Y of the second
_yuv_u       equ <_yuv_now + 16>      ; U of both rows
_yuv_v       equ <_yuv_now + 20>      ; V of both rows
_yuv_u2b     equ <_yuv_tab>           ; what U adds to blue
_yuv_v2g     equ <_yuv_tab + 1024>    ; what V adds to green
_yuv_u2g     equ <_yuv_tab + 2048>    ; what U adds to green
_yuv_v2r     equ <_yuv_tab + 3072>    ; what V adds to red
_yuv_u2b2    equ <_yuv_tab + 4096>    ; the same as two words: U to blue
_yuv_v2g2    equ <_yuv_tab + 5120>    ; V to green
_yuv_u2g2    equ <_yuv_tab + 6144>    ; U to green
_yuv_v2r2    equ <_yuv_tab + 7168>    ; V to red
_yuv_16_bshl equ <_yuv_16>            ; the format of 16 bits: blue's place
_yuv_16_gshl equ <_yuv_16 + 8>        ; green's place
_yuv_16_rshl equ <_yuv_16 + 16>       ; red's place
_yuv_16_bshr equ <_yuv_16 + 24>       ; the low bits blue loses
_yuv_16_gshr equ <_yuv_16 + 32>       ; green
_yuv_16_rshr equ <_yuv_16 + 40>       ; red
_yuv_16_b2_0 equ <_yuv_16_b2 + 1024>  ; the same in both halves of a dword: blue
_yuv_16_g2_0 equ <_yuv_16_g2 + 1024>  ; green
_yuv_16_r2_0 equ <_yuv_16_r2 + 1024>  ; red

frame     equ 12 ; of variables on the stack
count     equ 20 ; how many groups of four pixels a row has
old_count equ 0 ; its value again for the second row
old_u     equ 4 ; where U began, for the second row
old_v     equ 8 ; and V

public _yuv16w2_mmx_even@4
public _yuv16w2_mmx_odd@4
public _yuv16w2_p5_even@4
public _yuv16w2_p5_odd@4

        .code

; MMX, the first pixel is an even one: pairs of pixels share a U and a V
; FUNCTION 0x10013cb0
_yuv16w2_mmx_even@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       edi, dword ptr _yuv_dest0
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       edx, dword ptr _yuv_y0
        mov       eax, dword ptr [esp + count]
        shl       eax, 4
        add       eax, edi
        mov       dword ptr _yuv_dest0, eax
        movq      mm7, qword ptr _yuv_clamp
        align 16
        ; the next four pixels of the first row
yuv16w2_mmx_even_1:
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
        psrlw     mm1, qword ptr _yuv_16_bshr
        paddsw    mm2, mm7                              ; nothing above 255
        psllw     mm1, qword ptr _yuv_16_bshl
        psubusw   mm2, mm7                              ; and nothing below 0
        psrlw     mm2, qword ptr _yuv_16_gshr
        paddsw    mm3, mm7                              ; nothing above 255
        psllw     mm2, qword ptr _yuv_16_gshl
        psubusw   mm3, mm7                              ; and nothing below 0
        psrlw     mm3, qword ptr _yuv_16_rshr
        por       mm1, mm2
        psllw     mm3, qword ptr _yuv_16_rshl
        por       mm1, mm3
        add       edi, 10h
        movq      mm3, mm1
        punpcklwd mm1, mm1
        mov       eax, dword ptr _yuv_dest0
        punpckhwd mm3, mm3
        movq      qword ptr [edi - 10h], mm1
        movq      qword ptr [edi - 8], mm3
        cmp       edi, eax
        jb        yuv16w2_mmx_even_1

        mov       dword ptr _yuv_y0, edx
        mov       edi, dword ptr _yuv_dest1
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        shl       eax, 4
        add       eax, edi
        mov       dword ptr _yuv_dest1, eax
        movq      mm7, qword ptr _yuv_clamp
        align 16
        ; the next four pixels of the second row
yuv16w2_mmx_even_2:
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
        psrlw     mm1, qword ptr _yuv_16_bshr
        paddsw    mm2, mm7                              ; nothing above 255
        psllw     mm1, qword ptr _yuv_16_bshl
        psubusw   mm2, mm7                              ; and nothing below 0
        psrlw     mm2, qword ptr _yuv_16_gshr
        paddsw    mm3, mm7                              ; nothing above 255
        psllw     mm2, qword ptr _yuv_16_gshl
        psubusw   mm3, mm7                              ; and nothing below 0
        psrlw     mm3, qword ptr _yuv_16_rshr
        por       mm1, mm2
        psllw     mm3, qword ptr _yuv_16_rshl
        por       mm1, mm3
        add       edi, 10h
        movq      mm3, mm1
        punpcklwd mm1, mm1
        mov       eax, dword ptr _yuv_dest1
        punpckhwd mm3, mm3
        movq      qword ptr [edi - 10h], mm1
        movq      qword ptr [edi - 8], mm3
        cmp       edi, eax
        jb        yuv16w2_mmx_even_2
        mov       dword ptr _yuv_u, ebp
        mov       dword ptr _yuv_v, ebx
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv16w2_mmx_even@4 endp

align 16

; MMX, the first pixel is an odd one: it uses up a U and a V alone
; FUNCTION 0x10013f10
_yuv16w2_mmx_odd@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       edi, dword ptr _yuv_dest0
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       edx, dword ptr _yuv_y0
        mov       eax, dword ptr [esp + count]
        shl       eax, 4
        add       eax, edi
        mov       dword ptr _yuv_dest0, eax
        movq      mm7, qword ptr _yuv_clamp
        align 16
        ; the next four pixels of the first row
yuv16w2_mmx_odd_1:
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
        psrlw     mm1, qword ptr _yuv_16_bshr
        paddsw    mm2, mm7                              ; nothing above 255
        psllw     mm1, qword ptr _yuv_16_bshl
        psubusw   mm2, mm7                              ; and nothing below 0
        psrlw     mm2, qword ptr _yuv_16_gshr
        paddsw    mm3, mm7                              ; nothing above 255
        psllw     mm2, qword ptr _yuv_16_gshl
        psubusw   mm3, mm7                              ; and nothing below 0
        psrlw     mm3, qword ptr _yuv_16_rshr
        por       mm1, mm2
        psllw     mm3, qword ptr _yuv_16_rshl
        por       mm1, mm3
        add       edi, 10h
        movq      mm3, mm1
        punpcklwd mm1, mm1
        mov       eax, dword ptr _yuv_dest0
        punpckhwd mm3, mm3
        movq      qword ptr [edi - 10h], mm1
        movq      qword ptr [edi - 8], mm3
        cmp       edi, eax
        jb        yuv16w2_mmx_odd_1

        mov       dword ptr _yuv_y0, edx
        mov       edi, dword ptr _yuv_dest1
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        shl       eax, 4
        add       eax, edi
        mov       dword ptr _yuv_dest1, eax
        movq      mm7, qword ptr _yuv_clamp
        align 16
        ; the next four pixels of the second row
yuv16w2_mmx_odd_2:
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
        psrlw     mm1, qword ptr _yuv_16_bshr
        paddsw    mm2, mm7                              ; nothing above 255
        psllw     mm1, qword ptr _yuv_16_bshl
        psubusw   mm2, mm7                              ; and nothing below 0
        psrlw     mm2, qword ptr _yuv_16_gshr
        paddsw    mm3, mm7                              ; nothing above 255
        psllw     mm2, qword ptr _yuv_16_gshl
        psubusw   mm3, mm7                              ; and nothing below 0
        psrlw     mm3, qword ptr _yuv_16_rshr
        por       mm1, mm2
        psllw     mm3, qword ptr _yuv_16_rshl
        por       mm1, mm3
        add       edi, 10h
        movq      mm3, mm1
        punpcklwd mm1, mm1
        mov       eax, dword ptr _yuv_dest1
        punpckhwd mm3, mm3
        movq      qword ptr [edi - 10h], mm1
        movq      qword ptr [edi - 8], mm3
        cmp       edi, eax
        jb        yuv16w2_mmx_odd_2
        mov       dword ptr _yuv_u, ebp
        mov       dword ptr _yuv_v, ebx
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv16w2_mmx_odd@4 endp

align 16

; Pentium, paired for its two pipes, the first pixel is an even one: pairs of pixels share a U and a V
; FUNCTION 0x10014210
_yuv16w2_p5_even@4 proc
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
yuv16w2_p5_even_1:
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
        mov       edi, dword ptr _yuv_y0
        xor       eax, eax
        mov       al, byte ptr [edi]
        xor       ebx, ebx
        mov       bl, byte ptr [edi + 1]
        add       edi, 2
        mov       eax, dword ptr _yuv_yadd[eax*4]
        mov       dword ptr _yuv_y0, edi
        mov       ebx, dword ptr _yuv_yadd[ebx*4]
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        nop
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        mov       edi, dword ptr [ebx + ebp*4 + _yuv_16_b2_0]
        or        edi, dword ptr [ebx + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        or        edi, dword ptr [ebx + esi*4 + _yuv_16_r2_0]
        mov       eax, dword ptr _yuv_dest0
        add       eax, 8
        mov       dword ptr _yuv_dest0, eax
        nop
        mov       dword ptr [eax - 8], edx
        mov       dword ptr [eax - 4], edi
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
        mov       edi, dword ptr _yuv_y0
        xor       eax, eax
        mov       al, byte ptr [edi]
        xor       ebx, ebx
        mov       bl, byte ptr [edi + 1]
        add       edi, 2
        mov       eax, dword ptr _yuv_yadd[eax*4]
        mov       dword ptr _yuv_y0, edi
        mov       ebx, dword ptr _yuv_yadd[ebx*4]
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        nop
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        mov       edi, dword ptr [ebx + ebp*4 + _yuv_16_b2_0]
        or        edi, dword ptr [ebx + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        or        edi, dword ptr [ebx + esi*4 + _yuv_16_r2_0]
        mov       eax, dword ptr _yuv_dest0
        add       eax, 8
        mov       dword ptr _yuv_dest0, eax
        nop
        mov       dword ptr [eax - 8], edx
        mov       dword ptr [eax - 4], edi
        dec       dword ptr [esp + frame + count]
        jne       yuv16w2_p5_even_1
        mov       eax, dword ptr [esp + old_u]
        mov       ebx, dword ptr [esp + old_v]
        mov       dword ptr _yuv_u, eax
        mov       dword ptr _yuv_v, ebx
        align 16
        ; the next four pixels of the second row
yuv16w2_p5_even_2:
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
        mov       edi, dword ptr _yuv_y1
        xor       eax, eax
        mov       al, byte ptr [edi]
        xor       ebx, ebx
        mov       bl, byte ptr [edi + 1]
        add       edi, 2
        mov       eax, dword ptr _yuv_yadd[eax*4]
        mov       dword ptr _yuv_y1, edi
        mov       ebx, dword ptr _yuv_yadd[ebx*4]
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        nop
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        mov       edi, dword ptr [ebx + ebp*4 + _yuv_16_b2_0]
        or        edi, dword ptr [ebx + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        or        edi, dword ptr [ebx + esi*4 + _yuv_16_r2_0]
        mov       eax, dword ptr _yuv_dest1
        add       eax, 8
        mov       dword ptr _yuv_dest1, eax
        nop
        mov       dword ptr [eax - 8], edx
        mov       dword ptr [eax - 4], edi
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
        mov       edi, dword ptr _yuv_y1
        xor       eax, eax
        mov       al, byte ptr [edi]
        xor       ebx, ebx
        mov       bl, byte ptr [edi + 1]
        add       edi, 2
        mov       eax, dword ptr _yuv_yadd[eax*4]
        mov       dword ptr _yuv_y1, edi
        mov       ebx, dword ptr _yuv_yadd[ebx*4]
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        nop
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        mov       edi, dword ptr [ebx + ebp*4 + _yuv_16_b2_0]
        or        edi, dword ptr [ebx + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        or        edi, dword ptr [ebx + esi*4 + _yuv_16_r2_0]
        mov       eax, dword ptr _yuv_dest1
        add       eax, 8
        mov       dword ptr _yuv_dest1, eax
        nop
        mov       dword ptr [eax - 8], edx
        mov       dword ptr [eax - 4], edi
        dec       dword ptr [esp + old_count]
        jne       yuv16w2_p5_even_2
        lea       esp, [esp + frame]
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv16w2_p5_even@4 endp

; Pentium, paired for its two pipes, the first pixel is an odd one: it uses up a U and a V alone
; FUNCTION 0x10014510
_yuv16w2_p5_odd@4 proc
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
yuv16w2_p5_odd_1:
        mov       edi, dword ptr _yuv_y0
        xor       eax, eax
        mov       ebx, dword ptr _yuv_dest0
        nop
        mov       al, byte ptr [edi]
        inc       edi
        mov       dword ptr _yuv_y0, edi
        add       ebx, 4
        mov       eax, dword ptr _yuv_yadd[eax*4]
        nop
        mov       dword ptr _yuv_dest0, ebx
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        mov       dword ptr [ebx - 4], edx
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
        mov       edi, dword ptr _yuv_y0
        xor       eax, eax
        mov       al, byte ptr [edi]
        xor       ebx, ebx
        mov       bl, byte ptr [edi + 1]
        add       edi, 2
        mov       eax, dword ptr _yuv_yadd[eax*4]
        mov       dword ptr _yuv_y0, edi
        mov       ebx, dword ptr _yuv_yadd[ebx*4]
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        nop
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        mov       edi, dword ptr [ebx + ebp*4 + _yuv_16_b2_0]
        or        edi, dword ptr [ebx + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        or        edi, dword ptr [ebx + esi*4 + _yuv_16_r2_0]
        mov       eax, dword ptr _yuv_dest0
        add       eax, 8
        mov       dword ptr _yuv_dest0, eax
        nop
        mov       dword ptr [eax - 8], edx
        mov       dword ptr [eax - 4], edi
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
        mov       edi, dword ptr _yuv_y0
        xor       eax, eax
        mov       ebx, dword ptr _yuv_dest0
        nop
        mov       al, byte ptr [edi]
        inc       edi
        mov       dword ptr _yuv_y0, edi
        add       ebx, 4
        mov       eax, dword ptr _yuv_yadd[eax*4]
        nop
        mov       dword ptr _yuv_dest0, ebx
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        mov       dword ptr [ebx - 4], edx
        dec       dword ptr [esp + frame + count]
        jne       yuv16w2_p5_odd_1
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
yuv16w2_p5_odd_2:
        mov       edi, dword ptr _yuv_y1
        xor       eax, eax
        mov       ebx, dword ptr _yuv_dest1
        nop
        mov       al, byte ptr [edi]
        inc       edi
        mov       dword ptr _yuv_y1, edi
        add       ebx, 4
        mov       eax, dword ptr _yuv_yadd[eax*4]
        nop
        mov       dword ptr _yuv_dest1, ebx
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        mov       dword ptr [ebx - 4], edx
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
        mov       edi, dword ptr _yuv_y1
        xor       eax, eax
        mov       al, byte ptr [edi]
        xor       ebx, ebx
        mov       bl, byte ptr [edi + 1]
        add       edi, 2
        mov       eax, dword ptr _yuv_yadd[eax*4]
        mov       dword ptr _yuv_y1, edi
        mov       ebx, dword ptr _yuv_yadd[ebx*4]
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        nop
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        mov       edi, dword ptr [ebx + ebp*4 + _yuv_16_b2_0]
        or        edi, dword ptr [ebx + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        or        edi, dword ptr [ebx + esi*4 + _yuv_16_r2_0]
        mov       eax, dword ptr _yuv_dest1
        add       eax, 8
        mov       dword ptr _yuv_dest1, eax
        nop
        mov       dword ptr [eax - 8], edx
        mov       dword ptr [eax - 4], edi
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
        mov       edi, dword ptr _yuv_y1
        xor       eax, eax
        mov       ebx, dword ptr _yuv_dest1
        nop
        mov       al, byte ptr [edi]
        inc       edi
        mov       dword ptr _yuv_y1, edi
        add       ebx, 4
        mov       eax, dword ptr _yuv_yadd[eax*4]
        nop
        mov       dword ptr _yuv_dest1, ebx
        nop
        mov       edx, dword ptr [eax + ebp*4 + _yuv_16_b2_0]
        or        edx, dword ptr [eax + ecx*4 + _yuv_16_g2_0]
        or        edx, dword ptr [eax + esi*4 + _yuv_16_r2_0]
        mov       dword ptr [ebx - 4], edx
        dec       dword ptr [esp + old_count]
        jne       yuv16w2_p5_odd_2
        dec       dword ptr _yuv_u
        dec       dword ptr _yuv_v
        lea       esp, [esp + frame]
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv16w2_p5_odd@4 endp

        end
