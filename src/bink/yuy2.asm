; binkw32.dll: two rows of a frame as YUY2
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

public _yuy2_mmx@4
public _yuy2_p5@4

        .code

; MMX
; FUNCTION 0x100170d0
_yuy2_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       edi, dword ptr _yuv_dest0
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       edx, dword ptr _yuv_y0
        mov       ecx, dword ptr [esp + count]
        lea       ecx, [edi + ecx*8 - 10h]
        align 16
        ; the next eight pixels of the first row
yuy2_mmx_1:
        movd      mm1, dword ptr [ebp]
        movd      mm2, dword ptr [ebx]
        movq      mm6, qword ptr [edx]
        punpcklbw mm1, mm2
        movq      mm7, mm6
        punpcklbw mm6, mm1
        add       ebp, 4
        add       ebx, 4
        movq      qword ptr [edi], mm6
        punpckhbw mm7, mm1
        add       edx, 8
        cmp       edi, ecx
        movq      qword ptr [edi + 8], mm7
        lea       edi, [edi + 10h]
        jb        yuy2_mmx_1
        mov       dword ptr _yuv_dest0, edi
        mov       dword ptr _yuv_y0, edx
        mov       edi, dword ptr _yuv_dest1
        mov       ebp, dword ptr _yuv_u
        mov       ebx, dword ptr _yuv_v
        mov       edx, dword ptr _yuv_y1
        mov       ecx, dword ptr [esp + count]
        lea       ecx, [edi + ecx*8 - 10h]
        align 16
        ; the next eight pixels of the second row
yuy2_mmx_2:
        movd      mm1, dword ptr [ebp]
        movd      mm2, dword ptr [ebx]
        movq      mm6, qword ptr [edx]
        punpcklbw mm1, mm2
        movq      mm7, mm6
        punpcklbw mm6, mm1
        add       ebp, 4
        add       ebx, 4
        movq      qword ptr [edi], mm6
        punpckhbw mm7, mm1
        add       edx, 8
        cmp       edi, ecx
        movq      qword ptr [edi + 8], mm7
        lea       edi, [edi + 10h]
        jb        yuy2_mmx_2

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_u, ebp
        mov       dword ptr _yuv_v, ebx
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuy2_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x100171b0
_yuy2_p5@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        mov       ebp, dword ptr [esp + count]
        mov       ecx, dword ptr _yuv_u
        mov       edi, dword ptr _yuv_v
        mov       esi, dword ptr _yuv_y0
        mov       edx, dword ptr _yuv_dest0

        ; the next four pixels of the first row
yuy2_p5_1:
        mov       al, byte ptr [esi + 1]
        mov       bh, byte ptr [edi + 1]
        mov       ah, byte ptr [edi]
        add       edx, 8
        shl       eax, 10h
        mov       bl, byte ptr [esi + 3]
        shl       ebx, 10h
        mov       al, byte ptr [esi]
        mov       ah, byte ptr [ecx]
        add       ecx, 2
        mov       dword ptr [edx - 8], eax
        add       edi, 2
        mov       bl, byte ptr [esi + 2]
        add       esi, 4
        mov       bh, byte ptr [ecx - 1]
        dec       ebp
        mov       dword ptr [edx - 4], ebx
        jne       yuy2_p5_1
        mov       ebp, dword ptr [esp + count]
        mov       dword ptr _yuv_y0, esi
        mov       dword ptr _yuv_dest0, edx
        mov       ecx, dword ptr _yuv_u
        mov       edi, dword ptr _yuv_v
        mov       esi, dword ptr _yuv_y1
        mov       edx, dword ptr _yuv_dest1
        align 16
        ; the next four pixels of the second row
yuy2_p5_2:
        mov       al, byte ptr [esi + 1]
        mov       bh, byte ptr [edi + 1]
        mov       ah, byte ptr [edi]
        add       edx, 8
        shl       eax, 10h
        mov       bl, byte ptr [esi + 3]
        shl       ebx, 10h
        mov       al, byte ptr [esi]
        mov       ah, byte ptr [ecx]
        add       ecx, 2
        mov       dword ptr [edx - 8], eax
        add       edi, 2
        mov       bl, byte ptr [esi + 2]
        add       esi, 4
        mov       bh, byte ptr [ecx - 1]
        dec       ebp
        mov       dword ptr [edx - 4], ebx
        jne       yuy2_p5_2
        mov       dword ptr _yuv_u, ecx
        mov       dword ptr _yuv_v, edi
        mov       dword ptr _yuv_y1, esi
        mov       dword ptr _yuv_dest1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_yuy2_p5@4 endp

        end
