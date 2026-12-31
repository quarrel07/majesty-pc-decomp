# Hand-written assembly

Most of the hand-written assembly in the original is in `__asm` blocks inside C++ functions, which Visual C++ compiles like everything else. Six more files were written for a separate assembler, almost certainly Microsoft's MASM. They are the `.asm` files in `src/cglib/`, and the build compares and links them like the compiled code.

All addresses on this page are those of 1.0.0.4.

## How the assembler files were recognized

With `/O2`, Visual C++ 6.0 starts every function on a 16-byte boundary and fills the space before the next one with the byte 90, even after `__declspec(naked)` functions. The linker fills the space between objects with the byte CC. Functions that start off the boundary, or that are followed by CC, can't have been compiled from C++.

There are two more signs. The instruction `cmp al, dl` in the function at 00507e20 is encoded as 38 D0, but Visual C++'s inline assembler writes 3A C2. And the Rich header, the linker's own count of the objects in the program, has seven objects without a compiler's mark. One is DirectX's `dxguid`, and the other six fit these files.

## Assembly inside C++ files

| File | Functions | What they do |
|---|---|---|
| `src/cglib/BlendRect.cpp` | 00507b60 00507bc0 00507c20 00507ce0 | blend a color or a level over a rectangle of 16-bit pixels |
| `src/cglib/CpuInfo.cpp` | 0050b930 0050ba10 0050ba40 0050bc20 0050beb0 | identify the processor and read its time stamp counter |
| `src/cglib/SpanLoops1.cpp` | 00524820 005249d0 00524b80 00524d20 | span loops that patch their own code |
| `src/cglib/SpanLoops2.cpp` | 00524f40 00525060 005251d0 00525360 005254f0 00525660 005257e0 | the same |
| `src/cglib/SpanLoops3.cpp` | 005259e0 | the same |
| `src/cglib/BlitRows16.cpp`, `src/cglib/BlitRows8.cpp` | 14, from 00513250 to 00514460 | draw sprites |
| `src/cy3d/Matrix4.cpp` | 005fcea0 | multiplies a vector of four by a 4x4 matrix |
| `src/cglib/CYSoftwareShader.cpp` | a macro | 16.16 fixed-point multiply and add |

Code that patches itself marks the place with a label, as in `mov ecx, offset patch_52492a + 3`.

`cpuid` and `rdtsc` are written as bytes with `_emit`. If they are written by name, the compiler knows that they change `edx` and picks other registers than the original has, so the original must have used bytes too.

`type` is a reserved word inside `__asm`, so a variable of that name can't be used there.

## The six assembler files

| File | Code | Functions | What they do |
|---|---|---:|---|
| `src/cglib/fixmath.asm` | 004c8a80 to 004c8ac0 | 2 | 16.16 fixed-point multiply and divide |
| `src/cglib/memfill.asm` | 004d2e70 to 004d2fe0 | 7 | fill, overlapping copy, byte swap, buffer swap |
| `src/cglib/fixmathlp.asm` | 004e3ce0 to 004e3d20 | 2 | 22.10 fixed-point multiply and divide |
| `src/cglib/blit16.asm` | 00507160 to 00507b60 | 17 | blitters |
| `src/cglib/findchar.asm` | 00507e20 to 00507e40 | 1 | search for a character |
| `src/cglib/spriteshade.asm` | 00514650 to 00514740 | 1 | changes the brightness of the background under a run-length encoded sprite |

Each file is one code segment, and each function is a `proc` with `uses`, named parameters and `local`. The names of the parameters and local variables were chosen for this project. `blit16.asm` also has a data segment.

In the programs of 2018, the code of `blit16.asm`, `fixmath.asm`, `memfill.asm` and `spriteshade.asm` is aligned to 4 bytes, in the older ones to 16. MASM takes the alignment from the processor that is set when it reads `.model`: 4 for `.386`, 16 for `.586`. `blit16.asm` needs its data aligned to 4 in every program, so it writes out its segments instead.

In `findchar.asm`, `cmp al, dl` is written as two bytes for UASM, which has no other way to produce 38 D0. In an address like `[eax + ebx*1]`, the `*1` says which register is the index. Without it, MASM and UASM choose differently.

MASM 6.15 gives every byte of all 30 functions, and the entry and exit code that it writes for `proc uses` is the original's. But MASM 6.13 and later leave a compiler's mark in the object, and the original's six have none. The original was therefore probably assembled with 6.11 or 6.12, which haven't been tried. The build removes the mark.

## The assembler for the build

The build needs UASM or MASM 6.15. With either, 1.0.0.4 is identical.

- For [UASM](https://github.com/Terraspace/UASM), have `uasm` in your PATH or write its path into `build/uasm.path`. Commit 77cb377 is the one that was used.
- MASM 6.15 is in Microsoft's Visual C++ 6.0 Processor Pack. Write the path of `ML.EXE` into `build/masm.path`. Outside Windows it runs through CrossOver and takes about 6 seconds per file.

If both are there, the build uses MASM on Windows and UASM elsewhere. `--uasm` or `--masm` picks one.
