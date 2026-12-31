# How the build works

`build.py` does the same steps for every program:

1. It copies `src/` to `build/gen/` and fills in the starting values of the game's tables and variables, which it reads from your copy of the program.
2. It compiles every file and compares each function with the original, byte for byte.
3. It links the compiled files with Microsoft's linker, in the order listed in `config/PROGRAM/objects.tsv`.
4. It compares the result with your copy. `IDENTICAL` means that every byte is the same.

If a function doesn't match, the build puts the original's bytes in its place, counts them as copied, and says so. In an unchanged repository, none are.

`tools/account.py` (Visual C++ 6.0) and `tools/account9.py` (Visual C++ 2008) say where every byte of a finished program comes from. `tools/proof.py` builds and checks all 18 programs in a fresh clone.

## How the compilers are run

The compiler, linker and librarian run directly on Windows, and through CrossOver or as native programs elsewhere ([README.md](../README.md) says how to set up each). `tools/vctools.py` starts them in all three cases, and `--tools windows`, `--tools crossover` or `--tools native` after the program's name picks one.

On Windows and through CrossOver, the build doesn't run your files in `build/vc` themselves. It makes copies in `build/run` that use a small DLL, built from `tools/vcruntime.c`, for a few functions of the system. The DLL gives them a fixed time, one sorting method, temporary files with names of a fixed length, and folders like the authors' drive `S:`. The order of some records and the dates in a program depend on these, and with the DLL they are the same on every computer.

## What is read from your copy

The source doesn't contain the game's data. A line like `#include "00642474.h"` marks where the starting values of the variable at address 00642474 belong. That file isn't in the repository: `tools/gen_data.py` makes it from your program. A name like `TEXT_v902_005ce860` does the same for a piece of text.

## Addresses

The addresses in `src/`, in names like `FUN_004c5500` and in `// FUNCTION` comments, are those of Majesty 1.0.0.4. The tables in `config/PROGRAM/` give the address of the same function in each of the other programs. Functions that 1.0.0.4 doesn't have carry the address of a later version, with the version in the name, like `FUN_v1522_004f0060`.

## Comments in the source

Some comments say how sure a piece of code is. MEASURED means that the program's bytes show it. LIKELY means that other evidence points to it. FITTED means that it was chosen because the compiler then gives the original's bytes, and the authors may have written something else. [INFERRED.md](../INFERRED.md) counts them.

## Code that is only there for the order of functions

A program is only identical if every function also stands in the right place, and the compiler decides the places from the source. In some files, ordinary code gives the right functions in the wrong order. Those files have extra lines that produce no code and only change the order, for example:

```cpp
if (0) Late_v1522();
Through((Class_Stream_004c0dc0 *)0);
```

Visual C++ 2008 goes through a file several times and writes out a function once the functions it calls have been written. A call counts even if it can never run, so these lines move a function back by one pass.

The headers in front of `#pragma hdrstop` also change the order, because the compiler numbers their functions separately. The files ending in `_part.h` or `_front.h` hold those headers for one version, and some headers are included only for this effect.

Uninitialized variables are sorted by their names. That is why some of them have extra letters, like `gE_006fe138`.

A comment like `// CL_FLAGS: /O2 /GX` gives a file's compiler settings. `// CL_FOLDER: 20` gives the length of the folder name that the compiler sees, which changes the order in which the compiler writes its records about classes (RTTI).
