; binkw32.dll: two rows of a frame as UYVY, gray (Y only)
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

public _uyvym_mmx@4
public _uyvym_p5@4

        .code

; MMX
; FUNCTION 0x10017c60
_uyvym_mmx@4 proc
        push      ebx
        push      ebp
        push      esi
        push      edi
        movq      mm2, qword ptr _yuv_gray_uv
        mov       esi, dword ptr _yuv_dest0
        mov       ecx, dword ptr _yuv_y0
        mov       eax, dword ptr [esp + count]
        lea       eax, [esi + eax*8]
        movq      mm1, mm2
        align 16
        ; the next four pixels of the first row
uyvym_mmx_1:
        punpcklbw mm1, qword ptr [ecx]
        add       ecx, 4
        movq      qword ptr [esi], mm1
        movq      mm1, mm2
        add       esi, 8
        cmp       esi, eax
        jb        uyvym_mmx_1
        mov       dword ptr _yuv_dest0, eax
        mov       dword ptr _yuv_y0, ecx
        mov       edi, dword ptr _yuv_dest1
        mov       edx, dword ptr _yuv_y1
        mov       eax, dword ptr [esp + count]
        lea       eax, [edi + eax*8]
        movq      mm1, mm2
        align 16
        ; the next four pixels of the second row
uyvym_mmx_2:
        punpcklbw mm1, qword ptr [edx]
        add       edx, 4
        movq      qword ptr [edi], mm1
        movq      mm1, mm2
        add       edi, 8
        cmp       edi, eax
        jb        uyvym_mmx_2

        mov       dword ptr _yuv_dest1, edi
        mov       dword ptr _yuv_y1, edx
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_uyvym_mmx@4 endp

align 16

; Pentium, paired for its two pipes
; FUNCTION 0x10017d00
_uyvym_p5@4 proc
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
uyvym_p5_1:
        xor       ebx, ebx
        add       ebp, 4
        mov       bl, byte ptr [esi + 1]
        add       esi, 2
        shl       ebx, 18h
        xor       eax, eax
        mov       al, byte ptr [esi - 2]
        or        ebx, 800080h
        shl       eax, 8
        or        ebx, eax
        dec       edx
        mov       dword ptr [ebp - 4], ebx
        jne       uyvym_p5_1

        mov       dword ptr _yuv_y0, esi
        mov       dword ptr _yuv_dest0, ebp
        mov       edx, dword ptr [esp + count]
        mov       esi, dword ptr _yuv_y1
        mov       ebp, dword ptr _yuv_dest1
        shl       edx, 1
        align 16
        ; the next two pixels of the second row
uyvym_p5_2:
        xor       ebx, ebx
        add       ebp, 4
        mov       bl, byte ptr [esi + 1]
        add       esi, 2
        shl       ebx, 18h
        xor       eax, eax
        mov       al, byte ptr [esi - 2]
        or        ebx, 800080h
        shl       eax, 8
        or        ebx, eax
        dec       edx
        mov       dword ptr [ebp - 4], ebx
        jne       uyvym_p5_2

        ; the next pair of rows starts from these
        mov       dword ptr _yuv_y1, esi
        mov       dword ptr _yuv_dest1, ebp
        pop       edi
        pop       esi
        pop       ebp
        pop       ebx
        ret       4
_uyvym_p5@4 endp

        end
