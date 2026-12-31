; Hand-written assembly of the original (no compiler made it): object code 004e3ce0..004e3d20.
; Assembled with MASM or UASM (docs/ASSEMBLY.md); tools/match.py compares each function as for src/*.cpp.
.586
.model flat, stdcall
option casemap:none

.code

; a * b, 22.10 fixed point
; FUNCTION 0x004e3ce0
FUN_004e3ce0 proc uses edx, a:dword, b:dword
           mov eax, a
           mov edx, b
           imul edx
           shr eax, 10
           shl edx, 22
           or eax, edx
           ret
FUN_004e3ce0 endp

; a / b, 22.10 fixed point
; FUNCTION 0x004e3cf9
FUN_004e3cf9 proc uses edx ebx, a:dword, b:dword
           mov eax, a
           mov edx, b
           mov ebx, edx
           cdq
           shld edx, eax, 10
           shl eax, 10
           idiv ebx
if VERSION lt V1_0_0_26             ; uses gives edx back: it did nothing
           shld edx, eax, 22
endif
           ret
FUN_004e3cf9 endp

end
