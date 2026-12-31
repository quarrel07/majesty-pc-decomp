; binkw32.dll: two rows of a frame as 16 bits a pixel, gray (Y only)
; (the caller, yuv.c, picks one of these by processor and gives the number of groups of four pixels)

        .586
        .mmx
        .model flat

; the rows being drawn, and the tables, from yuv.c
extern _yuv_16s:qword       ; the black of Y, for four pixels
extern _yuv_16_ymul:qword   ; 16 bits, gray: the factors of a pixel's three fields
extern _yuv_16_ymulg:qword  ; the same for green
extern _yuv_16_clamp:qword  ; the same clamp for the format's fields
extern _yuv_now:dword       ; the rows being drawn, see yuv.c
extern _yuv_gray16:dword    ; Y as a gray pixel, 16 bits

_yuv_dest0    equ <_yuv_now>           ; the first of the two rows on the screen
_yuv_dest1    equ <_yuv_now + 4>       ; the second
_yuv_y0       equ <_yuv_now + 8>       ; Y of the first row
_yuv_y1       equ <_yuv_now + 12>      ; Y of the second

count     equ 20 ; how many groups of four pixels a row has

public _yuv16m_mmx@4
public _yuv16m_p5@4

        .code

; MMX
; FUNCTION 0x10017430
_yuv16m_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        movq      mm7, qword ptr _yuv_16_clamp
        movq      mm0, qword ptr _yuv_16s+8
        movq      mm2, qword ptr _yuv_16_ymul
        movq      mm5, qword ptr _yuv_16_ymulg
        mov       esi, dword ptr _yuv_dest0
        mov       ecx, dword ptr _yuv_y0
        mov       eax, dword ptr [esp + count]
        shl       eax, 3
        add       eax, esi
        align 16
        ; the next eight pixels of the first row
yuv16m_mmx_1:
        movd      mm3, dword ptr [ecx]
        pxor      mm4, mm4
        movd      mm6, dword ptr [ecx + 4]
        punpcklbw mm3, mm4
        psubusw   mm3, mm0
        punpcklbw mm6, mm4
        psubusw   mm6, mm0
        pmulhw    mm3, mm5
        pmulhw    mm6, mm5
        nop
        add       ecx, 8
        add       esi, 10h
        paddsw    mm3, mm7
        psubusw   mm3, mm7
        paddsw    mm6, mm7
        pmullw    mm3, mm2
        psubusw   mm6, mm7
        pmullw    mm6, mm2
        movq      qword ptr [esi - 10h], mm3
        movq      qword ptr [esi - 8], mm6
        cmp       esi, eax
        jb        yuv16m_mmx_1
        mov       dword ptr _yuv_dest0, esi
        mov       dword ptr _yuv_y0, ecx
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        shl       eax, 3
        add       eax, edi
        align 16
        ; the next eight pixels of the second row
yuv16m_mmx_2:
        movd      mm3, dword ptr [edx]
        pxor      mm4, mm4
        movd      mm6, dword ptr [edx + 4]
        punpcklbw mm3, mm4
        psubusw   mm3, mm0
        punpcklbw mm6, mm4
        psubusw   mm6, mm0
        pmulhw    mm3, mm5
        pmulhw    mm6, mm5
        nop
        add       edx, 8
        add       edi, 10h
        paddsw    mm3, mm7
        psubusw   mm3, mm7
        paddsw    mm6, mm7
        pmullw    mm3, mm2
        psubusw   mm6, mm7
        pmullw    mm6, mm2
        movq      qword ptr [edi - 10h], mm3
        movq      qword ptr [edi - 8], mm6
        cmp       edi, eax
        jb        yuv16m_mmx_2

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv16m_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x10017540
_yuv16m_p5@4 proc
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
yuv16m_p5_1:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       edi, 8
        mov       edx, dword ptr _yuv_gray16[eax*4]
        mov       al, byte ptr [esi + 2]
        mov       ebx, dword ptr _yuv_gray16[ecx*4]
        mov       cl, byte ptr [esi + 3]
        shl       ebx, 10h
        mov       eax, dword ptr _yuv_gray16[eax*4]
        mov       ecx, dword ptr _yuv_gray16[ecx*4]
        or        ebx, edx
        shl       ecx, 10h
        mov       dword ptr [edi - 8], ebx
        or        ecx, eax
        add       esi, 4
        mov       dword ptr [edi - 4], ecx
        xor       eax, eax
        dec       ebp
        jne       yuv16m_p5_1

        mov       dword ptr _yuv_y0, esi
        mov       dword ptr _yuv_dest0, edi
        mov       esi, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        mov       ebp, dword ptr [esp + count]
        xor       eax, eax
        align 16
        ; the next four pixels of the second row
yuv16m_p5_2:
        mov       al, byte ptr [esi]
        xor       ecx, ecx
        mov       cl, byte ptr [esi + 1]
        add       edi, 8
        mov       edx, dword ptr _yuv_gray16[eax*4]
        mov       al, byte ptr [esi + 2]
        mov       ebx, dword ptr _yuv_gray16[ecx*4]
        mov       cl, byte ptr [esi + 3]
        shl       ebx, 10h
        mov       eax, dword ptr _yuv_gray16[eax*4]
        mov       ecx, dword ptr _yuv_gray16[ecx*4]
        or        ebx, edx
        shl       ecx, 10h
        mov       dword ptr [edi - 8], ebx
        or        ecx, eax
        add       esi, 4
        mov       dword ptr [edi - 4], ecx
        xor       eax, eax
        dec       ebp
        jne       yuv16m_p5_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, esi
        mov       dword ptr _yuv_dest1, edi
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuv16m_p5@4 endp

        end
