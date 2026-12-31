; Hand-written assembly of the original (no compiler made it): object code 00514650..00514740.
; Assembled with MASM or UASM (docs/ASSEMBLY.md); tools/match.py compares each function as for src/*.cpp.
.586
if VERSION gt 8                     ; its codeis aligned to 4 in the program of 2018 (MEASURED: it begins at 8 or 12 past a multiple of 16):
.386                                ; the processor that .model finds decides that, 4 for a 386 and 16 for the later ones
endif
.model flat, stdcall
.586
option casemap:none

extern c g_00656e24:word
extern c g_00676e28:word
extern c g_006972ec:dword

.code

; changes the brightness of the background under a run-length coded sprite
; FUNCTION 0x00514650
FUN_00514650 proc uses eax ebx ecx edx esi edi, sprite:dword, row:dword, left:dword, rows:dword, pixels:dword, unused:dword, dst:dword, pitch:dword
           local right:dword, line:dword, spare:dword
           mov ebx, left
           add ebx, pixels
           mov right, ebx
           mov ebx, g_006972ec[12]
           mov edi, dst
           mov eax, row
           shl eax, 2
           add eax, sprite
           mov line, eax
           xor eax, eax
L51467c:
           mov esi, line
           mov esi, [esi]
           add esi, sprite
           add line, 4
           push edi
L514689:
           mov ax, [esi]
           add esi, 2
           cmp eax, left
           jg L5146b5
           mov ax, [esi]
           add esi, 2
           bt eax, 15
           jb L514725
           and eax, 7fffh
           add esi, eax
           jmp L514689
L5146ad:
           pop edi
           push edi
           mov ax, [esi]
           add esi, 2
L5146b5:
           xor edx, edx
           cmp eax, right
           jl L5146c4
           sub eax, right
           mov edx, eax
           mov eax, right
L5146c4:
           sub eax, left
           mov ecx, eax
           mov ax, [esi]
           add esi, 2
           push eax
           and eax, 7fffh
           sub eax, edx
           jbe L514719
           sub eax, ecx
           jb L5146e1
           add esi, eax
           jmp L5146e9
L5146e1:
           add ecx, eax
           neg eax
           shl eax, 1
           add edi, eax
L5146e9:
           add esi, ecx
           xor eax, eax
           push edx
L5146ee:
           mov ax, [edi]
           mov ax, g_00676e28[eax*2]
           mov edx, eax
           and edx, 3fh
           and eax, 0ffc0h
           or ax, [ebx + edx*2]
           mov ax, g_00656e24[eax*2]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L5146ee
           pop edx
L514719:
           pop eax
           cmp edx, 0
           jne L514725
           bt eax, 15
           jae L5146ad
L514725:
           pop edi
           add edi, pitch
           dec rows
           jne L51467c
           ret
FUN_00514650 endp

end
