# Credits

Majesty was made by Cyberlore Studios.

## Libraries in the source

The source of these libraries was rebuilt from the DLLs that came with the game.

- Bink (`src/bink`, `binkw32.dll`) belongs to RAD Game Tools.
- Tools.h++ 7 (`src/tls`, `tls7012d.dll` and `tls7015d.dll`) belongs to Rogue Wave Software. The game's own code also uses the library's headers, which aren't in this repository.

## Published code in the programs

The programs contain code that its authors published. The source here was written from the programs, and it uses the names of the published source where it follows one.

| Code | Author | File or folder | License |
|---|---|---|---|
| [Remotery](https://github.com/Celtoys/Remotery), a profiler | Celtoys Ltd, copyright 2014-2022 in its present form | `src/cglib/Remotery.cpp` | Apache License 2.0, [licenses/Apache-2.0.txt](licenses/Apache-2.0.txt). The file is a reconstruction, not Celtoys' own, and says so at the top. |
| The fast inverse cosine transform of the JPEG library | the Independent JPEG Group | `src/bink/expand.c` | [licenses/libjpeg-README.txt](licenses/libjpeg-README.txt). Bink's version is changed, and this file follows Bink's. Its authors started from the library as it was in about 1999. |
| [A general purpose FFT package](https://www.kurims.kyoto-u.ac.jp/~ooura/fft.html) | Takuya Ooura, copyright 1996-2001 | `src/bink/audio.c` | Free to use, copy, modify and distribute for any purpose. Bink's version is changed. |
| [PCCTS](https://aggregate.org/PCCTS/) 1.33, the Purdue Compiler Construction Tool Set | Terence Parr, with Purdue University and the University of Minnesota | `src/gplbcc` | Public domain. The script compiler was made with it. |
| The example for the CPUID instruction | Intel Corporation | `src/cglib/CpuInfo.cpp` | No license text found. That the authors started from it is a guess from its form. |
| The formatter of Visual C++'s runtime library (`output.c`) | Microsoft Corporation | `src/cglib/CYStringFormat.cpp` | Microsoft's license for Visual C++ 6.0 lets the library's source be passed on only as compiled code. The authors of the game made their string class's formatter from it. The file here isn't Microsoft's: it was written from what the program does, with names, comments and a layout of its own. |
| `GetDXVer`, the DirectX 6.0 SDK's example that finds the installed version | Microsoft Corporation | `src/cglib/directxbody.h` | The DirectX SDK's license lets its examples be passed on only as compiled code. The authors of the game made their check from it: the steps are the same, and so are many of the debug texts. The file here isn't Microsoft's: it was written from the program, with names, comments and a layout of its own. |

This software is based in part on the work of the Independent JPEG Group.

## Interfaces of other libraries

The programs also call DirectX, the C++ library and MFC (Microsoft), Steamworks (Valve) and GOG Galaxy (GOG). Their headers aren't in this repository. For Steamworks and Galaxy, `src/` declares only the parts that the programs call, written from the programs.

## Tools used

[Ghidra](https://ghidra-sre.org/), [Capstone](https://www.capstone-engine.org/), [UASM](https://github.com/Terraspace/UASM), CMake, Ninja and 7-Zip.
