; binkw32.dll: is there MMX?

        .586
        .model flat

public _YUVHasMMX@0

        .code

; returns 1 with MMX, else 0
; FUNCTION 0x100112f0
_YUVHasMMX@0 proc
        push      ebx
        push      esi
        push      edi
        push      ds
        push      es

        ; a processor without CPUID keeps bit 21 of the flags as it was
        pushfd
        pop       eax
        mov       ebx, eax
        xor       eax, 200000h
        push      eax
        popfd
        pushfd
        pop       eax
        push      ebx
        popfd
        cmp       eax, ebx
        je        YUVHasMMX_1
        mov       eax, 1
        cpuid
        test      edx, 800000h
        je        YUVHasMMX_1
        mov       eax, 1
        pop       es
        pop       ds
        pop       edi
        pop       esi
        pop       ebx
        ret
YUVHasMMX_1:
        mov       eax, 0
        pop       es
        pop       ds
        pop       edi
        pop       esi
        pop       ebx
        ret
_YUVHasMMX@0 endp

; the maker's notice, a text in the code
; DATA 0x1001132d u8 59
yuvcpu_notice label byte
        include data/yuvcpu_notice.inc

        end
