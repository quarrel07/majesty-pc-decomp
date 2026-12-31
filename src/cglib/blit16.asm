; Hand-written assembly of the original (no compiler made it): object code 00507160..00507b60.
; Assembled with MASM or UASM (docs/ASSEMBLY.md); tools/match.py compares each function as for src/*.cpp.
.586
option casemap:none
option language:stdcall
if VERSION gt 8                     ; aligned to 4 in the program of 2018 (MEASURED: its code begins at 8 or 12 past a multiple of 16)
_TEXT segment dword use32 public 'CODE'
else
_TEXT segment para use32 public 'CODE'
endif
_TEXT ends
_DATA segment dword use32 public 'DATA'         ; (.model would align it as it does the code)
_DATA ends
assume cs:flat, ds:flat, es:flat, ss:flat

extern c g_00656e24:word
extern c g_00676e28:word
extern c g_006972ec:dword

; Its data, all filled in at run time: the locked surface's row length and bits, then the texture blitters' tables.
if VERSION le 7
public c g_0064bca4
public c g_0064bca8
endif
public c g_0064bcb4
public c g_0064bcb8
public c g_0064bcbc
public c g_0064bcc0
public c g_0064ccc0
public c g_0064cdc0
public c g_0064cec0
public c g_0064cfc0
public c g_0064cfc4
_DATA segment
if VERSION le 7                     ; the program of 2011 asks the surface for them
g_0064bca4 dd 0
g_0064bca8 dd 3 dup (0)
endif
g_0064bcb4 dd 0
g_0064bcb8 dd 0
g_0064bcbc dd 0
g_0064bcc0 db 4096 dup (0)
g_0064ccc0 db 256 dup (0)
g_0064cdc0 db 256 dup (0)
g_0064cec0 db 256 dup (0)
g_0064cfc0 dd 0
g_0064cfc4 dd 0

_DATA ends

_TEXT segment

; copies a rectangle
; FUNCTION 0x00507160
FUN_00507160 proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, bytes:dword, srcSkip:dword, dst:dword, pitch:dword
           local dstSkip:dword
           mov esi, src
           mov eax, pitch
           sub eax, bytes
           mov dstSkip, eax
           mov eax, bytes
           mov edi, dst
           mov edx, rows
           mov ebx, eax
           shr eax, 2
           mov bytes, eax
           and ebx, 3
           je L5071ef
           cmp ebx, 2
           je L5071b4
           jl L5071d2
           mov ebx, srcSkip
           mov eax, dstSkip
L50719b:
           mov ecx, bytes
           rep movsd
           movsw
           movsb
           add esi, ebx
           add edi, eax
           dec edx
           jne L50719b
           ret
L5071b4:
           mov ebx, srcSkip
           mov eax, dstSkip
L5071ba:
           mov ecx, bytes
           rep movsd
           movsw
           add esi, ebx
           add edi, eax
           dec edx
           jne L5071ba
           ret
L5071d2:
           mov ebx, srcSkip
           mov eax, dstSkip
L5071d8:
           mov ecx, bytes
           rep movsd
           movsb
           add esi, ebx
           add edi, eax
           dec edx
           jne L5071d8
           ret
L5071ef:
           mov ebx, srcSkip
           mov eax, dstSkip
L5071f5:
           mov ecx, bytes
           rep movsd
           add esi, ebx
           add edi, eax
           dec edx
           jne L5071f5
           ret
FUN_00507160 endp

; draws the part of a run-length coded 16-bit sprite between two columns
; FUNCTION 0x0050720b
FUN_0050720b proc uses eax ebx ecx edx esi edi, sprite:dword, row:dword, left:dword, rows:dword, pixels:dword, dst:dword, pitch:dword
           local line:dword
           mov eax, row
           mov ebx, left
           add ebx, pixels
           mov esi, sprite
           mov edi, dst
           shl eax, 2
           add eax, esi
           mov line, eax
L50722e:
           mov esi, line
           mov esi, [esi]
           add esi, sprite
           add line, 4
           xor eax, eax
           push edi
L50723d:
           mov ax, [esi]
           add esi, 2
           cmp eax, left
           jge L507267
           mov ax, [esi]
           add esi, 2
           bt eax, 15
           jb L5072ae
           and eax, 7fffh
           shl eax, 1
           add esi, eax
           jmp L50723d
L50725f:
           pop edi
           push edi
           movzx eax, word ptr [esi]
           add esi, 2
L507267:
           xor edx, edx
           cmp eax, ebx
           jl L507273
           sub eax, ebx
           mov edx, eax
           mov eax, ebx
L507273:
           sub eax, left
           mov ecx, eax
           mov ax, [esi]
           add esi, 2
           push eax
           and eax, 7fffh
           sub eax, edx
           jb L5072a2
           sub eax, ecx
           jb L507292
           add esi, eax
           add esi, eax
           jmp L50729a
L507292:
           add ecx, eax
           neg eax
           shl eax, 1
           add edi, eax
L50729a:
           shr ecx, 1
           rep movsd
           jae L5072a2
           movsw
L5072a2:
           pop eax
           cmp edx, 0
           jne L5072ae
           bt eax, 15
           jae L50725f
L5072ae:
           pop edi
           add edi, pitch
           dec rows
           jne L50722e
           ret
FUN_0050720b endp

; draws whole rows of a run-length coded 16-bit sprite; left and pixels are not used
; FUNCTION 0x005072c5
FUN_005072c5 proc uses eax ebx ecx edx esi edi, sprite:dword, row:dword, left:dword, rows:dword, pixels:dword, dst:dword, pitch:dword
           mov edx, rows
           mov edi, dst
           mov esi, row
           shl esi, 2
           add esi, sprite
           add esi, [esi]
           xor eax, eax
L5072e1:
           push edi
           lodsw
           mov ebx, eax
           lodsw
           mov ecx, eax
           and ecx, 7fffh
           sub ebx, ecx
           shl ebx, 1
           add edi, ebx
           shr ecx, 1
           rep movsd
           jae L5072fe
           movsw
L5072fe:
           bt eax, 15
           jae L5072e1
           pop edi
           add edi, pitch
           dec edx
           jne L5072e1
           ret
FUN_005072c5 endp

; as 0050720b, 8-bit pixels
; FUNCTION 0x00507315
FUN_00507315 proc uses eax ebx ecx edx esi edi, sprite:dword, row:dword, left:dword, rows:dword, pixels:dword, dst:dword, pitch:dword
           local line:dword
           mov ebx, left
           add ebx, pixels
           mov esi, row
           mov edi, dst
           shl esi, 2
           add esi, sprite
           mov line, esi
if VERSION gt 7                     ; the first word of a row was read with what the caller left in eax
           xor eax, eax
endif
L507336:
           mov esi, line
           mov esi, [esi]
           add esi, sprite
           add line, 4
           push edi
L507343:
           lodsw
           cmp eax, left
           jg L50735f
           lodsw
           bt eax, 15
           jb L507398
           and eax, 7fffh
           add esi, eax
           jmp L507343
L50735b:
           pop edi
           push edi
           lodsw
L50735f:
           xor edx, edx
           cmp eax, ebx
           jl L50736b
           sub eax, ebx
           mov edx, eax
           mov eax, ebx
L50736b:
           sub eax, left
           mov ecx, eax
           lodsw
           push eax
           and eax, 7fffh
           sub eax, edx
           jbe L50738c
           sub eax, ecx
           jb L507384
           add esi, eax
           jmp L50738a
L507384:
           add ecx, eax
           neg eax
           add edi, eax
L50738a:
           rep movsb
L50738c:
           pop eax
           cmp edx, 0
           jne L507398
           bt eax, 15
           jae L50735b
L507398:
           pop edi
           add edi, pitch
           dec rows
           jne L507336
           ret
FUN_00507315 endp

; fills a rectangle
; FUNCTION 0x005073ab
FUN_005073ab proc uses eax ebx ecx edx esi edi, rows:dword, bytes:dword, color:dword, dst:dword, pitch:dword
           mov eax, color
           mov edx, bytes
           mov ecx, pitch
           sub ecx, edx
           mov ebx, ecx
           mov edi, dst
           mov ecx, edx
           shr edx, 2
           and ecx, 3
           je L50741a
           cmp ecx, 2
           je L5073ed
           jl L507404
L5073d5:
           mov ecx, edx
           rep stosd
           stosw
           stosb
           add edi, ebx
           dec rows
           jne L5073d5
           ret
L5073ed:
           mov ecx, edx
           rep stosd
           stosw
           add edi, ebx
           dec rows
           jne L5073ed
           ret
L507404:
           mov ecx, edx
           rep stosd
           stosb
           add edi, ebx
           dec rows
           jne L507404
           ret
L50741a:
           mov ecx, edx
           rep stosd
           add edi, ebx
           dec rows
           jne L50741a
           ret
FUN_005073ab endp

; copies 8-bit pixels; ff is transparent
; FUNCTION 0x0050742f
FUN_0050742f proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           mov edi, dst
           mov esi, src
           mov edx, pixels
           mov ebx, srcSkip
L507444:
           mov ecx, edx
           push edi
           shr ecx, 1
           je L50745b
L50744b:
           lodsw
           cmp al, 0ffh
           je L50747c
           cmp ah, 0ffh
           je L50748a
           stosw
           dec ecx
           jne L50744b
L50745b:
           bt edx, 0
           jae L507467
           lodsb
           cmp al, 0ffh
           je L507467
           stosb
L507467:
           pop edi
           add esi, ebx
           add edi, pitch
           dec rows
           jne L507444
           ret
L50747c:
           inc edi
           cmp ah, 0ffh
           je L50748b
           mov al, ah
           stosb
           dec ecx
           jne L50744b
           jmp L50745b
L50748a:
           stosb
L50748b:
           inc edi
           dec ecx
           jne L50744b
           jmp L50745b
FUN_0050742f endp

; 8-bit pixels through a table; ff is transparent, fe looks the background up in another table
; FUNCTION 0x00507491
FUN_00507491 proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           mov edi, dst
           mov esi, src
           mov edx, pixels
           mov ebx, srcSkip
           xor eax, eax
           push ebx
           mov ecx, edx
           mov ebx, g_0064bcb4
           mov edx, g_0064bcb8
L5074b7:
           push ecx
           push edi
L5074b9:
           lodsb
           cmp al, 0ffh
           je L5074d2
           cmp al, 0feh
           je L5074cb
           mov al, [eax + ebx*1]
           stosb
           dec ecx
           jne L5074b9
           jmp L5074d6
L5074cb:
           mov al, [edi]
           mov al, [eax + edx*1]
           mov [edi], al
L5074d2:
           inc edi
           dec ecx
           jne L5074b9
L5074d6:
           pop edi
           pop ecx
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L5074b7
           pop ebx
           ret
FUN_00507491 endp

; 8-bit pixels by pairs; ff is transparent, fe looks the background up in a table
; FUNCTION 0x005074ee
FUN_005074ee proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           mov edi, dst
           mov esi, src
           mov edx, pixels
           mov ebx, srcSkip
           jmp L507532
L507505:
           inc edi
           cmp ah, 0feh
           ja L507514
           jb L507512
           mov dl, [edi]
           mov ah, [edx + ebx*1]
L507512:
           mov [edi], ah
L507514:
           inc edi
           dec ecx
           jne L50754b
           jmp L50755b
L50751a:
           mov ax, [edi]
           mov dl, al
           mov al, [edx + ebx*1]
           mov dl, ah
           mov ah, [edx + ebx*1]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L50754b
           jmp L50755b
L507532:
           push ebx
           mov ecx, edx
           xor edx, edx
           mov ebx, g_0064bcb8
           bt ecx, 0
           jb L5075db
L507547:
           push ecx
           push edi
           shr ecx, 1
L50754b:
           lodsw
           cmp al, 0feh
           jae L507573
           cmp ah, 0feh
           jae L50758c
           stosw
           dec ecx
           jne L50754b
L50755b:
           pop edi
           pop ecx
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L507547
           pop ebx
           ret
L507573:
           ja L507505
           cmp ah, 0feh
           je L50751a
           ja L50759f
           mov dl, [edi]
           mov al, [edx + ebx*1]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L50754b
           jmp L50755b
L50758c:
           ja L5075a4
           mov dl, [edi + 1]
           mov ah, [edx + ebx*1]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L50754b
           jmp L50755b
L50759f:
           mov dl, [edi]
           mov al, [edx + ebx*1]
L5075a4:
           mov [edi], al
           add edi, 2
           dec ecx
           jne L50754b
           jmp L50755b
L5075ae:
           inc edi
           cmp ah, 0feh
           ja L5075bd
           jb L5075bb
           mov dl, [edi]
           mov ah, [edx + ebx*1]
L5075bb:
           mov [edi], ah
L5075bd:
           inc edi
           dec ecx
           jne L5075e1
           jmp L5075f1
L5075c3:
           mov ax, [edi]
           mov dl, al
           mov al, [edx + ebx*1]
           mov dl, ah
           mov ah, [edx + ebx*1]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L5075e1
           jmp L5075f1
L5075db:
           push ecx
           push edi
           shr ecx, 1
           je L5075f1
L5075e1:
           lodsw
           cmp al, 0feh
           jae L507617
           cmp ah, 0feh
           jae L507630
           stosw
           dec ecx
           jne L5075e1
L5075f1:
           lodsb
           cmp al, 0feh
           jb L5075fd
           ja L5075ff
           mov dl, [edi]
           mov al, [edx + ebx*1]
L5075fd:
           mov [edi], al
L5075ff:
           pop edi
           pop ecx
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L5075db
           pop ebx
           ret
L507617:
           ja L5075ae
           cmp ah, 0feh
           je L5075c3
           ja L507643
           mov dl, [edi]
           mov al, [edx + ebx*1]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L5075e1
           jmp L5075f1
L507630:
           ja L507648
           mov dl, [edi + 1]
           mov ah, [edx + ebx*1]
           mov [edi], ax
           add edi, 2
           dec ecx
           jne L5075e1
           jmp L5075f1
L507643:
           mov dl, [edi]
           mov al, [edx + ebx*1]
L507648:
           mov [edi], al
           add edi, 2
           dec ecx
           jne L5075e1
           jmp L5075f1
FUN_005074ee endp

; blends 8-bit pixels with the background through a 256x256 table; ff is transparent
; FUNCTION 0x00507652
FUN_00507652 proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           mov edi, dst
           mov esi, src
           mov edx, pixels
           mov ebx, srcSkip
           xor eax, eax
           push ebx
           mov ebx, g_0064bcbc
L507670:
           mov ecx, edx
           push edi
L507673:
           lodsb
           cmp al, 0ffh
           je L507699
           mov ah, al
           mov al, [edi]
           mov al, [eax + ebx*1]
           stosb
           loop L507673
L507682:
           pop edi
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L507670
           pop ebx
           ret
L507699:
           inc edi
           loop L507673
           jmp L507682
FUN_00507652 endp

; looks the background up in a table wherever the source is not ff
; FUNCTION 0x0050769e
FUN_0050769e proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           mov edi, dst
           mov esi, src
           mov edx, pixels
           mov ebx, srcSkip
           xor eax, eax
           push ebx
           mov ebx, g_0064bcb8
L5076bc:
           mov ecx, edx
           push edi
L5076bf:
           lodsb
           cmp al, 0ffh
           je L5076e4
           mov al, [edi]
           mov al, [eax + ebx*1]
           stosb
           dec ecx
           jne L5076bf
L5076cd:
           pop edi
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L5076bc
           pop ebx
           ret
L5076e4:
           inc edi
           dec ecx
           jne L5076bf
           jmp L5076cd
FUN_0050769e endp

; as 0050769e with another table
; FUNCTION 0x005076ea
FUN_005076ea proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           mov edi, dst
           mov esi, src
           mov edx, pixels
           mov ebx, srcSkip
           xor eax, eax
           push ebx
           mov ebx, g_0064bcb4
L507708:
           mov ecx, edx
           push edi
L50770b:
           lodsb
           cmp al, 0ffh
           je L507730
           mov al, [edi]
           mov al, [eax + ebx*1]
           stosb
           dec ecx
           jne L50770b
L507719:
           pop edi
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L507708
           pop ebx
           ret
L507730:
           inc edi
           loop L50770b
           jmp L507719
FUN_005076ea endp

; mixes source and background by red, green and blue, then finds the nearest color in a table
; FUNCTION 0x00507735
FUN_00507735 proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, dst:dword, pitch:dword
           local count:dword
           mov edi, dst
           mov esi, src
           mov ecx, pixels
           mov ebx, srcSkip
           push ebx
           xor ebx, ebx
           xor edx, edx
           mov ecx, g_0064cfc0
L507758:
           mov eax, pixels
           mov count, eax
           xor eax, eax
           push edi
L507761:
           mov al, [esi]
           cmp al, 0feh
           jae L5077e6
           xor bh, bh
           mov bl, [edi]
           mov bl, g_0064ccc0[ebx]
           mov al, g_0064ccc0[eax]
           sub bx, ax
           and bx, 1ffh
           mov bl, [ebx + ecx*1]
           add bl, al
           and bx, 0f0h
           mov dx, bx
           mov al, [esi]
           mov bl, [edi]
           mov bl, g_0064cdc0[ebx]
           mov al, g_0064cdc0[eax]
           sub bx, ax
           and bx, 1ffh
           mov bl, [ebx + ecx*1]
           add bl, al
           and bx, 0f0h
           shr bx, 4
           or dx, bx
           mov al, [esi]
           mov bl, [edi]
           mov bl, g_0064cec0[ebx]
           mov al, g_0064cec0[eax]
           sub bx, ax
           and bx, 1ffh
           mov bl, [ebx + ecx*1]
           add bl, al
           and bx, 0f0h
           shl bx, 4
           or dx, bx
           mov al, g_0064bcc0[edx]
           mov [edi], al
L5077e6:
           inc edi
           inc esi
           dec count
           jne L507761
           pop edi
           add esi, [esp]
           add edi, pitch
           dec rows
           jne L507758
           pop ebx
           ret
FUN_00507735 endp

; 8-bit pixels to 16-bit ones through a palette
; FUNCTION 0x0050780c
FUN_0050780c proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, palette:dword, dst:dword, pitch:dword
           local dstSkip:dword
           mov eax, pitch
           sub eax, pixels
           sub eax, pixels
           mov dstSkip, eax
           mov esi, src
           mov ebx, palette
           mov edi, dst
           xor eax, eax
           mov ecx, pixels
           shr ecx, 1
           mov pixels, ecx
           jb L50786c
L507839:
           mov ecx, pixels
L50783c:
           mov al, [esi + 1]
           mov dx, [ebx + eax*2]
           mov al, [esi]
           shl edx, 16
           mov dx, [ebx + eax*2]
           mov [edi], edx
           add esi, 2
           add edi, 4
           dec ecx
           jne L50783c
           add esi, srcSkip
           add edi, dstSkip
           dec rows
           jne L507839
           ret
L50786c:
           je L5078b0
L50786e:
           mov ecx, pixels
           mov al, [esi]
           mov dx, [ebx + eax*2]
           mov [edi], dx
           add esi, 1
           add edi, 2
L507880:
           mov al, [esi + 1]
           mov dx, [ebx + eax*2]
           mov al, [esi]
           shl edx, 16
           mov dx, [ebx + eax*2]
           mov [edi], edx
           add esi, 2
           add edi, 4
           dec ecx
           jne L507880
           add esi, srcSkip
           add edi, dstSkip
           dec rows
           jne L50786e
           ret
L5078b0:
           mov ecx, rows
L5078b3:
           mov al, [esi]
           mov dx, [ebx + eax*2]
           mov [edi], dx
           add esi, 1
           add esi, srcSkip
           add edi, pitch
           dec ecx
           jne L5078b3
           ret
FUN_0050780c endp

; as 0050780c; ff is transparent
; FUNCTION 0x005078d2
FUN_005078d2 proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, palette:dword, dst:dword, pitch:dword
           mov esi, src
           mov ebx, palette
           mov edi, dst
           xor eax, eax
L5078e6:
           mov ecx, pixels
           push edi
L5078ea:
           lodsb
           cmp al, 0ffh
           je L5078f6
           mov dx, [ebx + eax*2]
           mov [edi], dx
L5078f6:
           add edi, 2
           dec ecx
           jne L5078ea
           add esi, srcSkip
           pop edi
           add edi, pitch
           dec rows
           jne L5078e6
           ret
FUN_005078d2 endp

; as 005078d2; f7 to fe change the brightness of the background
; FUNCTION 0x00507912
FUN_00507912 proc uses eax ebx ecx edx esi edi, src:dword, rows:dword, pixels:dword, srcSkip:dword, palette:dword, dst:dword, pitch:dword
           mov esi, src
           mov ebx, palette
           mov edi, dst
           xor eax, eax
L507926:
           mov ecx, pixels
           push edi
L50792a:
           lodsb
           cmp al, 0ffh
           je L50793a
           cmp al, 0f7h
           jae L507956
           mov dx, [ebx + eax*2]
           mov [edi], dx
L50793a:
           add edi, 2
           dec ecx
           jne L50792a
           add esi, srcSkip
           pop edi
           add edi, pitch
           dec rows
           jne L507926
           ret
L507956:
           push ebx
           inc eax
           and eax, 7
           mov ebx, g_006972ec[eax*4]
           mov ax, [edi]
           mov ax, g_00676e28[eax*2]
           mov edx, eax
           and edx, 3fh
           and eax, 0ffc0h
           or ax, [ebx + edx*2]
           mov ax, g_00656e24[eax*2]
           mov [edi], ax
           xor eax, eax
           pop ebx
           jmp L50793a
FUN_00507912 endp

; scrolls a rectangle within one picture
; FUNCTION 0x0050798b
FUN_0050798b proc uses eax ebx ecx edx esi edi, x0:dword, y0:dword, x1:dword, y1:dword, scrollX:dword, scrollY:dword, bits:dword, pitch:dword
           local skip:dword, rows:dword, bytes:dword, fullBytes:dword
           mov ecx, x1
           sub ecx, x0
           mov fullBytes, ecx
           mov ebx, scrollX
           cmp ebx, 0
           jge L5079aa
           neg ebx
L5079aa:
           sub ecx, ebx
           mov bytes, ecx
           mov ebx, pitch
           sub ebx, ecx
           mov skip, ebx
           mov ebx, ecx
           and ebx, 3
           push ebx
           shr ecx, 2
           push ecx
           mov ebx, y1
           sub ebx, y0
           mov rows, ebx
           mov ecx, scrollY
           cmp ecx, 0
           jge L5079d4
           neg ecx
L5079d4:
           sub ebx, ecx
           mov eax, y0
           mov edx, pitch
           mul edx
           add eax, x0
           add eax, bits
           mov edi, eax
           mov eax, scrollY
           mov edx, pitch
           mul edx
           add eax, scrollX
           add eax, edi
           mov esi, eax
           pop eax
           pop edx
           cmp scrollY, 0
           jge L507ab9
           push edx
           push eax
           mov eax, rows
           dec eax
           mov edx, pitch
           mul edx
           add esi, eax
           add edi, eax
           pop eax
           pop edx
           cmp scrollX, 0
           jge L507a85
           sub esi, scrollX
           sub edi, scrollX
           std
           cmp edx, 0
           je L507a67
           mov ecx, bytes
           dec ecx
           add esi, ecx
           add edi, ecx
           cmp eax, 0
           je L507a53
           sub skip, 3
L507a35:
           mov ecx, edx
           rep movsb
           sub esi, 3
           sub edi, 3
           mov ecx, eax
           rep movsd
           sub edi, skip
           sub esi, skip
           dec ebx
           jne L507a35
           cld
           je L507b2a
L507a53:
           mov ecx, edx
           rep movsb
           sub edi, skip
           sub esi, skip
           dec ebx
           jne L507a53
           cld
           je L507b2a
L507a67:
           mov ecx, bytes
           sub ecx, 4
           add esi, ecx
           add edi, ecx
L507a71:
           mov ecx, eax
           rep movsd
           sub edi, skip
           sub esi, skip
           dec ebx
           jne L507a71
           cld
           je L507b2a
L507a85:
           mov ecx, pitch
           add ecx, bytes
           mov skip, ecx
           cmp edx, 0
           je L507aaa
L507a93:
           mov ecx, eax
           rep movsd
           mov ecx, edx
           rep movsb
           sub edi, skip
           sub esi, skip
           dec ebx
           jne L507a93
           je L507b2a
L507aaa:
           mov ecx, eax
           rep movsd
           sub edi, skip
           sub esi, skip
           dec ebx
           jne L507aaa
           je L507b2a
L507ab9:
           cmp scrollX, 0
           jge L507b05
           mov ecx, pitch
           add ecx, bytes
           mov skip, ecx
           std
           mov ecx, fullBytes
           cmp edx, 0
           je L507aee
           sub ecx, 4
           add ecx, edx
           add esi, ecx
           add edi, ecx
L507ada:
           mov ecx, edx
           rep movsb
           mov ecx, eax
           rep movsd
           add edi, skip
           add esi, skip
           dec ebx
           jne L507ada
           cld
           je L507b2a
L507aee:
           sub ecx, 4
           add esi, ecx
           add edi, ecx
L507af5:
           mov ecx, eax
           rep movsd
           add edi, skip
           add esi, skip
           dec ebx
           jne L507af5
           cld
           je L507b2a
L507b05:
           cmp edx, 0
           je L507b1d
L507b0a:
           mov ecx, eax
           rep movsd
           mov ecx, edx
           rep movsb
           add edi, skip
           add esi, skip
           dec ebx
           jne L507b0a
           je L507b2a
L507b1d:
           mov ecx, eax
           rep movsd
           add edi, skip
           add esi, skip
           dec ebx
           jne L507b1d
L507b2a:
           ret
FUN_0050798b endp

; reverses the order of bytes
; FUNCTION 0x00507b34
FUN_00507b34 proc uses eax ecx esi edi, buffer:dword, bytes:dword
           mov esi, buffer
           mov edi, esi
           mov ecx, bytes
           add esi, ecx
           dec esi
           sar ecx, 1
           je L507b54
L507b4a:
           mov al, [esi]
           mov ah, [edi]
           mov [esi], ah
           dec esi
           stosb
           loop L507b4a
L507b54:
           ret
FUN_00507b34 endp

_TEXT ends
end
