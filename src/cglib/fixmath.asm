; Hand-written assembly of the original (no compiler made it): object code 004c8a80..004c8ac0.
; Assembled with MASM or UASM (docs/ASSEMBLY.md); tools/match.py compares each function as for src/*.cpp.
.586
if VERSION gt 8                     ; its codeis aligned to 4 in the program of 2018 (MEASURED: it begins at 8 or 12 past a multiple of 16):
.386                                ; the processor that .model finds decides that, 4 for a 386 and 16 for the later ones
endif
.model flat, stdcall
.586
option casemap:none

.code

; a * b, 16.16 fixed point
; FUNCTION 0x004c8a80
FUN_004c8a80 proc uses edx, a:dword, b:dword
           mov eax, a
           mov edx, b
           imul edx
           shr eax, 16
           shl edx, 16
           or eax, edx
           ret
FUN_004c8a80 endp

; a / b, 16.16 fixed point
; FUNCTION 0x004c8a99
FUN_004c8a99 proc uses edx ebx, a:dword, b:dword
           mov eax, a
           mov edx, b
           mov ebx, edx
           cdq
           shld edx, eax, 16
           shl eax, 16
           idiv ebx
if VERSION lt V1_0_0_26             ; uses gives edx back: it did nothing
           shld edx, eax, 16
endif
           ret
FUN_004c8a99 endp

end
