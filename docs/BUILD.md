# How the build works

`build.py` does the same steps for every program:

1. It copies `src/` to `build/gen/` and fills in the starting values of the game's tables and variables, which it reads from your copy of the program.
2. It compiles every file and compares each function with the original, byte for byte.
3. It links the compiled files with Microsoft's linker, in the order listed in `config/PROGRAM/objects.tsv`.
4. It compares the result with your copy. `IDENTICAL` means that every byte is the same.

If a function doesn't match, the build puts the original's bytes in its place, counts them as copied, and says so. In an unchanged repository, none are. To build a program with changes in it, use `--changed`, described below.

`tools/account.py` (Visual C++ 6.0) and `tools/account9.py` (Visual C++ 2008) say where every byte of a finished program comes from. `tools/proof.py` builds and checks all 18 programs in a fresh clone.

## Builds with changes

`python3 build.py PROGRAM --changed` runs `tools/changed.py`. It links every file as it was compiled, and the linker decides where everything goes.

It needs one finished build of the unchanged source to start from, one that says `IDENTICAL` with 0 bytes copied. The files of `src/` don't all use the same name for a function or a variable, and the finished build has worked out which names belong together. The changed build keeps a copy of its objects in `build/changed-PROGRAM/base`, so this is only needed once. It then does the following:

1. It compiles every file. If one doesn't compile, the build stops and there is no program.
2. It lists the functions that are different, with their old and new sizes, and gives the changed objects the names that the linker needs. If a function that other files call is gone, the build stops and says which files call it.
3. It links the objects and writes the program, the linker's map and its log to `build/changed-PROGRAM`.

The last line says `CHANGED BUILD`. The exit status is 0 if there is a program. It says nothing about whether the program works.

Some things to know:

- The starting values of variables and tables still come from your copy of the program. To change one, write the values into the source in place of the `#include` line.
- A new variable or function can have any name. A file that uses one from another file has to declare it in the same way.
- A new file has to be named with `--add`.
- A function in a header is compiled into every file that uses it, and the linker keeps one copy. The build names the files whose copies differ.
- In the five programs that came with copy protection, the bytes that the protection left are not added.
- `--changed` works for the twelve versions of the game, `gplbcc` and `rgseditor`. It isn't made for `soundedit` and the three `automenu` programs.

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
