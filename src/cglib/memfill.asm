; Hand-written assembly of the original (no compiler made it): object code 004d2e70..004d2fe0.
; Assembled with MASM or UASM (docs/ASSEMBLY.md); tools/match.py compares each function as for src/*.cpp.
.586
if VERSION gt 8                     ; its codeis aligned to 4 in the program of 2018 (MEASURED: it begins at 8 or 12 past a multiple of 16):
.386                                ; the processor that .model finds decides that, 4 for a 386 and 16 for the later ones
endif
.model flat, stdcall
.586
option casemap:none

.code

; fills memory with a byte
; FUNCTION 0x004d2e70
FUN_004d2e70 proc uses eax ecx edx, dst:dword, bytes:dword, value:dword
           mov edx, bytes
           cmp edx, 0
           je L4d2ec4
           push edi
           mov edi, dst
           mov al, byte ptr value
           mov ah, al
           push ax
           push ax
           pop eax
           mov ecx, edx
           shr ecx, 2
           and edx, 3
           je L4d2ec1
           cmp edx, 2
           je L4d2eaa
           jl L4d2eb6
           rep stosd
           stosw
           stosb
           pop edi
           ret
L4d2eaa:
           rep stosd
           stosw
           pop edi
           ret
L4d2eb6:
           rep stosd
           stosb
           pop edi
           ret
L4d2ec1:
           rep stosd
           pop edi
L4d2ec4:
           ret
FUN_004d2e70 endp

; fills memory with a dword; tests edx, which it never loads
; FUNCTION 0x004d2ecb
FUN_004d2ecb proc uses eax ecx, dst:dword, bytes:dword, value:dword
           cmp edx, 0
           je L4d2ee5
           push edi
           mov edi, dst
           mov eax, value
           mov ecx, bytes
           shr ecx, 2
           rep stosd
           pop edi
L4d2ee5:
           ret
FUN_004d2ecb endp

; copies memory by words, backward when src lies below dst
; FUNCTION 0x004d2eeb
FUN_004d2eeb proc uses eax ecx esi edi, src:dword, dst:dword, bytes:dword
           mov esi, src
           mov edi, dst
           mov ecx, bytes
           or ecx, ecx
           je L4d2f2b
           cmp esi, edi
           jb L4d2f11
           shr ecx, 1
           jae L4d2f0c
           movsb
           or ecx, ecx
           je L4d2f2b
L4d2f0c:
           rep movsw
           jmp L4d2f2b
L4d2f11:
           add esi, ecx
           dec esi
           dec esi
           add edi, ecx
           dec edi
           dec edi
           std
           shr ecx, 1
           jae L4d2f27
           inc esi
           inc edi
           movsb
           or ecx, ecx
           je L4d2f2a
           dec esi
           dec edi
L4d2f27:
           rep movsw
L4d2f2a:
           cld
L4d2f2b:
           ret
FUN_004d2eeb endp

; copies memory by bytes, backward when src lies below dst
; FUNCTION 0x004d2f33
FUN_004d2f33 proc uses eax ecx esi edi, src:dword, dst:dword, bytes:dword
           mov esi, src
           mov edi, dst
           mov ecx, bytes
           or ecx, ecx
           je L4d2f59
           cmp esi, edi
           jb L4d2f4f
           rep movsb
           jmp L4d2f59
L4d2f4f:
           add esi, ecx
           dec esi
           add edi, ecx
           dec edi
           std
           rep movsb
           cld
L4d2f59:
           ret
FUN_004d2f33 endp

; swaps the two bytes of a word
; FUNCTION 0x004d2f61
FUN_004d2f61 proc value:dword
           mov ax, word ptr value
           xchg ah, al
           ret
FUN_004d2f61 endp

; reverses the four bytes of a dword
; FUNCTION 0x004d2f6e
FUN_004d2f6e proc value:dword
           mov eax, value
           xchg ah, al
           ror eax, 16
           xchg ah, al
           ret
FUN_004d2f6e endp

; exchanges two buffers; takes the byte loop when the size is even
; FUNCTION 0x004d2f7f
FUN_004d2f7f proc uses eax ebx ecx esi edi, a:dword, b:dword, bytes:dword
           mov esi, a
           mov edi, b
           mov ecx, bytes
           bt ecx, 0
           jae L4d2fb3
           mov ebx, ecx
           and ebx, 2
           jne L4d2fc4
           shr ecx, 2
L4d2fa0:
           mov eax, [edi]
           xchg [esi], eax
           add esi, 4
           stosd
           loop L4d2fa0
           ret
L4d2fb3:
           mov al, [edi]
           xchg [esi], al
           inc esi
           stosb
           loop L4d2fb3
           ret
L4d2fc4:
           shr ecx, 1
L4d2fc6:
           mov ax, [edi]
           xchg [esi], ax
           inc esi
           inc esi
           stosw
           loop L4d2fc6
           ret
FUN_004d2f7f endp

end
