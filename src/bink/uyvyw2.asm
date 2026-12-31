; binkw32.dll: two rows of a frame as UYVY, twice as wide
; (the caller, yuv.c, picks one of these by processor and gives the number of groups of four pixels)

        .586
        .mmx
        .model flat

; the rows being drawn, and the tables, from yuv.c
extern _yuv_now:dword    ; the rows being drawn, see yuv.c

_yuv_dest0 equ <_yuv_now>           ; the first of the two rows on the screen
_yuv_dest1 equ <_yuv_now + 4>       ; the second
_yuv_y0    equ <_yuv_now + 8>       ; Y of the first row
_yuv_y1    equ <_yuv_now + 12>      ; Y of the second
_yuv_u     equ <_yuv_now + 16>      ; U of both rows
_yuv_v     equ <_yuv_now + 20>      ; V of both rows

count     equ 20 ; how many groups of four pixels a row has

public _uyvyw2_mmx@4
public _uyvyw2_p5@4

        .code

; MMX
; FUNCTION 0x10013ac0
_uyvyw2_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       esi, dword ptr _yuv_dest0
        mov       edi, dword ptr _yuv_dest1
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       ecx, dword ptr _yuv_y0
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        shl       eax, 4
        add       eax, esi
        mov       dword ptr _yuv_dest0, eax

        ; the next four pixels of both rows
uyvyw2_mmx_1:
        xor       eax, eax
        mov       ax, word ptr [ebp]
        movd      mm1, eax
        mov       ax, word ptr [ebx]
        movd      mm2, eax
        punpcklbw mm1, mm2
        punpcklwd mm1, mm1
        movq      mm2, mm1
        add       ebp, 2
        add       ebx, 2
        movq      mm3, mm1
        movd      mm5, dword ptr [edx]
        punpcklbw mm5, mm5
        punpcklbw mm1, mm5
        punpckhbw mm2, mm5
        movq      qword ptr [edi + 8], mm2
        add       edx, 4
        movq      qword ptr [edi], mm1
        add       edi, 10h
        movq      mm2, mm3
        movd      mm5, dword ptr [ecx]
        punpcklbw mm5, mm5
        punpcklbw mm2, mm5
        punpckhbw mm3, mm5
        movq      qword ptr [esi + 8], mm3
        add       ecx, 4
        movq      qword ptr [esi], mm2
        add       esi, 10h
        mov       eax, dword ptr _yuv_dest0
        cmp       esi, eax
        jb        uyvyw2_mmx_1

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_u, ebp
        mov       dword ptr _yuv_v, ebx
        mov       dword ptr _yuv_y0, ecx
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_uyvyw2_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x10013b80
_uyvyw2_p5@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       ebp, dword ptr [esp + count]
        mov       ecx, dword ptr _yuv_u
        mov       edx, dword ptr _yuv_v
        mov       esi, dword ptr _yuv_y0
        mov       edi, dword ptr _yuv_dest0

        ; the next four pixels of the first row
uyvyw2_p5_1:
        mov       al, byte ptr [esi]
        xor       ebx, ebx
        shl       eax, 18h
        mov       bl, byte ptr [edx]
        shl       ebx, 10h
        mov       ah, byte ptr [esi]
        mov       bl, byte ptr [ecx]
        add       edi, 10h
        or        eax, ebx
        add       edx, 2
        mov       dword ptr [edi - 10h], eax
        mov       al, byte ptr [esi + 1]
        shl       eax, 18h
        mov       bh, byte ptr [esi + 1]
        or        ebx, eax
        mov       al, byte ptr [esi + 2]
        mov       dword ptr [edi - 0ch], ebx
        xor       ebx, ebx
        shl       eax, 18h
        mov       bl, byte ptr [edx - 1]
        shl       ebx, 10h
        mov       ah, byte ptr [esi + 2]
        mov       bl, byte ptr [ecx + 1]
        add       esi, 4
        or        eax, ebx
        add       ecx, 2
        mov       dword ptr [edi - 8], eax
        mov       al, byte ptr [esi - 1]
        shl       eax, 18h
        mov       bh, byte ptr [esi - 1]
        or        ebx, eax
        dec       ebp
        mov       dword ptr [edi - 4], ebx
        jne       uyvyw2_p5_1
        mov       ebp, dword ptr [esp + count]
        mov       dword ptr _yuv_y0, esi
        mov       dword ptr _yuv_dest0, edi
        mov       ecx, dword ptr _yuv_u
        mov       edx, dword ptr _yuv_v
        mov       esi, dword ptr _yuv_y1
        mov       edi, dword ptr _yuv_dest1
        align 16
        ; the next four pixels of the second row
uyvyw2_p5_2:
        mov       al, byte ptr [esi]
        xor       ebx, ebx
        shl       eax, 18h
        mov       bl, byte ptr [edx]
        shl       ebx, 10h
        mov       ah, byte ptr [esi]
        mov       bl, byte ptr [ecx]
        add       edi, 10h
        or        eax, ebx
        add       edx, 2
        mov       dword ptr [edi - 10h], eax
        mov       al, byte ptr [esi + 1]
        shl       eax, 18h
        mov       bh, byte ptr [esi + 1]
        or        ebx, eax
        mov       al, byte ptr [esi + 2]
        mov       dword ptr [edi - 0ch], ebx
        xor       ebx, ebx
        shl       eax, 18h
        mov       bl, byte ptr [edx - 1]
        shl       ebx, 10h
        mov       ah, byte ptr [esi + 2]
        mov       bl, byte ptr [ecx + 1]
        add       esi, 4
        or        eax, ebx
        add       ecx, 2
        mov       dword ptr [edi - 8], eax
        mov       al, byte ptr [esi - 1]
        shl       eax, 18h
        mov       bh, byte ptr [esi - 1]
        or        ebx, eax
        dec       ebp
        mov       dword ptr [edi - 4], ebx
        jne       uyvyw2_p5_2
        mov       dword ptr _yuv_u, ecx
        mov       dword ptr _yuv_v, edx
        mov       dword ptr _yuv_y1, esi
        mov       dword ptr _yuv_dest1, edi
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_uyvyw2_p5@4 endp

        end
