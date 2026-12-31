; Hand-written assembly of the original (no compiler made it): object code 00507e20..00507e40.
; Assembled with MASM or UASM (docs/ASSEMBLY.md); tools/match.py compares each function as for src/*.cpp.
.586
.model flat, stdcall
option casemap:none

.code

; finds a character in a string, or its end
; FUNCTION 0x00507e20
FUN_00507e20 proc uses esi, string:dword, stop:dword
           mov esi, string
           mov dl, byte ptr stop
L507e2a:
           lodsb
ifdef __UASM__
           db 38h, 0d0h    ; cmp al, dl: MASM writes these two bytes, UASM 3a c2
else
           cmp al, dl
endif
           je L507e33
           or al, al
           jne L507e2a
L507e33:
           mov eax, esi
           dec eax
           ret
FUN_00507e20 endp

end
