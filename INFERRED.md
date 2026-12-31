# What is inferred, not proven

This page lists what the matching bytes don't prove: code and declarations that were made up, forms and settings that were chosen because they fit, and names.

The starting values of variables and the contents of the resources aren't decompiled. The build reads them from your own copy of the program. `tools/account.py` says where every byte of a finished program comes from.

## Counts

Uncertain places in `src/` are marked with a comment. FITTED means that the code was chosen because the compiler then gives the original's bytes. LIKELY means that other evidence points to it. `python3 tools/inferred.py` counts the marks in all programs' source and fails if the tables below are out of date. `--list` prints every mark, and `--write` updates the tables.

Some terms in the tables come from the compiler and linker:

- An object is one compiled source file. A static object is a C++ object that exists for the whole run of the program.
- A guard is the hidden flag that says whether a static object has been constructed yet.
- .bss is the part of the program for variables without a starting value.
- The Rich header is a record that Microsoft's linker leaves in a program. It counts the objects by the compiler or other tool that made them, read from a mark that the tool puts in each object.

<!-- counts: written by tools/inferred.py --write -->

| Marked in a comment in src/ | Marks | Files |
|---|---:|---|
| variables nothing uses | 25 | 19 files |
| calls that leave no code (FILLER) | 0 |  |
| unwind states without code | 3 | GameStart, GplTapeMachine, GplTapeMachineContainer |
| static members | 4 | GplTapeMachineContainer, KeyboardControllerIMP.h, StatsWindowController, statics.h |
| whose member a variable is | 12 | 10 files |
| inline functions nothing uses | 70 | 48 files |
| order of headers, end of the precompiled part | 747 | 360 files |
| form of a function | 135 | 90 files |
| names | 382 | 253 files |
| forced in line or out of line for Visual C++ 2008 | 2 | CYDialog, UnitCells |
| arrays that make Visual C++ 2008 guard the stack | 6 | CNDirectPlayLobby, CNDirectPlayPlayer, CNDirectPlaySession, CNDirectPlayTransport, CNLibrary, CNLobbyMaker |
| meaning or place not known | 722 | 293 files |
| uses without code, for a function's place in Visual C++ 2008's order | 950 | 321 files |
| copies: which one the program has, or that it has none | 482 | 255 files |
| data that nothing refers to | 14 | 13 files |
| said at another mark | 33 | 27 files |
| forms for Visual C++ 2008's registers, stack and inlining | 59 | 51 files |
| order in which classes, functions and headers stand | 76 | 65 files |
| likely | 254 | 188 files |
| **together** | **3976** | |

| Counted from the code and the settings | Number | Files |
|---|---:|---|
| made-up static members in `src/common/statics.h` (`UnknownStatics`) | 110 | statics.h |
| more of them in one file each (`UnknownStatics_*`) | 62 | GplTapeMachineContainer 34, GplTapeStoreContainer 4, KeyboardControllerIMP.h 3, RGSDistributionPattern_statics.h 21 |
| source files that include it | 3 | 2 files |
| source files that read `src/common/toolkit.h`, Rogue Wave's headers, for the numbers of the guards | 12 | 12 files |
| made-up inline functions in `UnknownInlines` classes | 0 |  |
| functions `UseContainer_*`, called by nothing | 0 |  |
| files with their own headers after `#pragma hdrstop` | 129 | 129 files |
| files compiled with /YX (a precompiled header, made by the file itself) | 247 |  |
| files compiled with /YX+ (the header is made by another file first; `/YX+` is this project's name for it) | 357 |  |
| files with neither | 44 |  |
| files with a `CL_FOLDER` length | 10 | 10 files |
| variables marked `(not used)`: holes in .bss with a made-up type | 15 | 11 files |
| variables whose name has letters that only put it in its place in .bss (`gE_006fe138`) | 900 |  |
| functions named after their address, all programs together | 7,155 |  |
| functions with a word for a name, all programs together | 5,216 |  |
| classes and structs named after an address | 3,215 |  |
| objects whose first and last function are: proven | 8 |  |
| objects whose first and last function are: likely | 29 |  |
| objects whose first and last function are: guess | 548 |  |
| C++ objects the Rich header counts and nobody has identified (empty stand-ins) | 1 |  |

<!-- end of counts -->

## Source file boundaries

The addresses and numbers in this section are those of 1.0.0.4.

The table of static initializers proves the order of the files that include `<iostream>`. The boundary between two files is usually only narrowed down, and most are marked as a guess in `config/1.0.0.4/objects.tsv`, which gives the evidence for each. If a file compiles and links back to exactly the original's bytes, its boundaries are possible, but others could be too. [docs/SOURCE_FILES.md](docs/SOURCE_FILES.md) explains how they were found.

`CYImage.cpp` includes `ImageLayers.cpp`, and the two are compiled as one file. As two files, the linker would have to take the second one earlier than anything asks for it.

The empty destructors at 0052d6e0, the message registration at 0052d690 and the two IDs at 0061bf00 are in three files of their own. Later versions keep them apart, and the number of files and the linker's order then come out right. The file with the IDs has no code, so its name and whatever else it held can't be known.

Six files were probably written in assembly. Their code points to it, and the number of objects without a compiler's mark in the Rich header fits. [docs/ASSEMBLY.md](docs/ASSEMBLY.md) has the details.

The jumps to imported functions are in four groups. They show that the objects reached the linker in three groups: one on its command line and two from libraries. The number of libraries and their names aren't known.

## Files that left nothing in the program

Microsoft's linker records how many compiled files went into a program. In some programs that number is higher than the number of files found. All code and data in the programs has been assigned to a file, so the others left nothing that could be rebuilt. The build adds an empty file for each, so that the recorded number is the same. Their names and contents aren't known.

| Program | Files not found |
|---|---:|
| each version from 1.0.0.4 to 1.5.1.2, except the two from the Gold Edition | 1 |
| 1.0.0.28 and 1.1.0.11 from the Gold Edition | 3 each, 2 of them without a compiler's mark |
| 1.5.2.24 | 2 |
| 1.5.2.28 from Steam | 4 |
| 1.5.2.28 from GOG | 13 |
| the quest editor | 1 |
| the three disc menus, the sound editor and the script compiler | 0 |

In 1.0.0.4, the linker counted 580 C++ files, and 579 were found. The records in the two Gold Edition programs show that the other one came from a library.

In 1.5.2.28 from GOG, nine of the files not found are probably those for Steam, compiled with nothing in them.

## Made-up code and declarations

The made-up functions are called by nothing, and the made-up declarations produce no bytes. They are in the source because they move something else to its place.

The compiler numbers the guards of static objects, and every header that a file reads can raise the numbers. In several files, the numbers show that the original read more headers than are known. `src/common/toolkit.h` includes headers of Rogue Wave's library for this, and some files read others. Those headers are real, but which ones the original read isn't known. Where real headers aren't enough, there are made-up static members. `GplInterpreter.cpp`, and `game_setup.cpp` in some versions after 1.0.0.4, use the 110 in `src/common/statics.h`, and a few other files have members of their own.

Some inline functions are never used. The amount of inline code in a file affects where the compiler puts the initializers of `<iostream>`, and an unused inline function can change the order of a container's functions. How many the original had, and what they did, isn't known. Unused accessors in the original's classes would have the same effect.

The loop at 004034b0, which constructs an array, is in the program, but nothing calls it. The class that made the compiler write it isn't known. `Item_004034b0` and `Items_004034b0` in `GplDebugViewInstance.cpp` were made up to produce it.

In three places, the exception tables have states that no code uses, so something was compiled out there. The code that the source has in its place is a guess.

## Variables and data

Some variables are used by nothing. They fill gaps among the uninitialized variables. The size of each gap is known, but not the type, name or use of what was there.

Some variables must be static members of a class or static variables in an inline function, because of their guards or because they stand among the constants. Which class or function they belong to isn't known.

The programs also hold constants and other data that nothing refers to. The bytes and their place are the program's. The type, the name and the file they belong to aren't known. For example, it is a guess that the three numbers at 00767f10, 00767f18 and 00767f1c in 1.5.2.28 from GOG belong to `MemoryBlocks.cpp`.

## Headers and compiler settings

Which headers a file reads, in which order, and where its precompiled part ends (`#pragma hdrstop`) were chosen so that the compiler puts everything where the original has it. The headers after `#pragma hdrstop` are the least certain. Often only the amount of inline code in them matters.

The settings `/O2`, `/GX`, `/Ob2` and `/GR` show in the code. `/YX`, which makes a precompiled header, shows only in the order of the functions. `/YX+` isn't a setting of the compiler. It is this project's notation for `/YX` with a precompiled header that another file made first.

In a few files, the order of the type records depends on the length of the name of the folder that was compiled in. `CL_FOLDER` gives a length that fits. The original's folder isn't known.

## The form of a function

Often two or more ways of writing a function give the same bytes, or a small helper function was added so that the compiler expands the same calls inline as in the original. The places where this was noticed are marked, but many unmarked functions could be written another way too. That the authors used the same form is at best likely.

`src/common/counted.h` is one class template for five kinds of counted pointers. Its name is made up. Some files need a variant of it, or their own version of one of its functions, to give the original's bytes.

The functions at 004333d0 and 004333f0 have the same name in the source. The compiler puts overloaded functions into the table of virtual functions in reverse order, and the original has these two reversed.

## Code written for Visual C++ 2008

This applies to 1.5.2.24, the two 1.5.2.28 programs, the script compiler and the quest editor.

Visual C++ 2008 goes through a file several times when it writes out template functions and copies of inline functions. What a function calls decides in which pass it is written. The comments call a pass a round. Where the original's reason for the order isn't known, the source has a statement that produces no code, such as `if (0) Through(...)`, or a certain order of declarations. [docs/BUILD.md](docs/BUILD.md#code-that-is-only-there-for-the-order-of-functions) has an example. The program proves where each function is, but not what put it there.

Other marks are about copies of inline functions. They say that the program has a copy, that it has none, or that it has one under another name with the same bytes. In `CameraMotion.cpp`, `Vec3::Put` is marked `__declspec(dllimport)` only to keep the compiler from writing a copy that the program doesn't have. The function was never imported.

Casts, references and extra variables were chosen because the compiler then uses the original's registers and places on the stack. In two places, a function is forced inline or kept out of line. In six network files, an array has the type that makes the compiler add its stack check as in the original. The original may have done all of this in another way.

## Functions whose class isn't known

Several hundred marks are on functions that nothing calls or that are copies from a header. Their code is in the program, but which class they belong to, or what they were called, isn't known. A smaller number of marks say that the purpose of a value or the reason for a detail isn't known.

## Names

Some class names are the original's, taken from type records in the program. `config/1.0.0.4/classes.tsv` lists those of 1.0.0.4. Only classes with virtual functions have such records, and only in the first 200 objects.

More than half of the functions are named after their address, like `FUN_004c5500`, and so are many classes and variables. The address is the one in 1.0.0.4. `FUN_v1522_004f8d20` has an address in a later version, here 1.5.2.28 from GOG.

Most other names were chosen for this project and describe what the thing seems to do. They aren't marked one by one.

The compiler sorts uninitialized variables by a hash of their names. The letters in names like `gE_006fe138` were picked to give the original's order and have no meaning.

## Libraries and linking

Except for the last paragraph, this section is about 1.0.0.4.

The import hints of KERNEL32 and USER32 (184 imports, 368 bytes) can't be checked against the disc, because the copy protection destroyed them. They come from the Platform SDK of August 1998, whose hints equal all 48 that are left for the other system DLLs. These are the only bytes of the program that can't be checked.

Some import libraries are made during the build instead of taken from an SDK:

- COMCTL32's, for a single import, is made by `tools/mkimplib.py` in the form that the Rich header shows. The SDK's own wasn't available.
- Those of Bink and Rogue Wave are made from the two DLLs with Microsoft's LIB. The names and hints equal the program's. That LIB needs the switch `/LINK50COMPAT` for Bink is inferred from the Rich header. The Bink DLL used here is a later copy, not the one from the game's disc.

`dxguid.lib` is proven to come from the DirectX 6.0 SDK. It is likely that `ddraw.lib` and `dplayx.lib` do too, but those of 6.1 give the same bytes.

The order of the libraries is proven for those whose imports are in more than one group. The program doesn't show the places of COMCTL32, SHELL32 and VERSION.

The linker takes objects from libraries in the order in which other objects need them. Dividing the game's objects into five libraries, one of them for the network files, gives the original's order. Other divisions could give it too.

The 12 zero bytes at 00653d94 are padding in front of an object's empty `.data` section. Which object isn't known, so the build puts an empty section there.

The copy protection added 201 bytes to 1.0.0.4 and 205 to each of the other four programs that had it, and the build copies them from yours. It is likely that the last 24 bytes of `.text` are among its additions. They are a small function that nothing refers to, at the end of all five protected versions and of neither unprotected one.

In 1.5.2.28 from GOG, a linker directive in `src/cglib/Archives.cpp` (`/alternatename`) was added for this project. The C++ library's wide file stream refers to `codecvt<__wchar_t>::id`, which the library has only for the other kind of `wchar_t`. Nothing in the program reads it. How the original build dealt with the missing name isn't known.

## Resources

The compiled resources equal the program's. The script `src/Majesty.rc`, its file names and its order were written for this project, and so was the resource compiler, `tools/rescomp.py`. Microsoft's RC hasn't been tried on the script.

## binkw32.dll

The source of the movie library is in `src/bink/`, and all of its code matches the DLL. It has its own marks and counts. `tools/bink_account.py` says where every byte of the DLL comes from.

<!-- counts of src/bink: written by tools/inferred.py --write -->

| Marked in a comment in src/bink/ | Marks | Files |
|---|---:|---|
| made-up functions nothing calls | 2 | audio.c, radmss.c |
| names that give the order of variables | 2 | dsound.cpp, radmss.c |
| `= 0`, so that variables stand in the order of the source | 3 | binkread.c, buffer.c, yuv.c |
| bytes of 0 no code uses | 5 | binkread.c, bitplane.c, expand.c, yuv.c (2) |
| settings | 4 | audio.c, bitplane.c, buffer.c, expand.c |
| form of a function | 4 | buffer.c, expand.c (2), varbits.h |
| names | 3 | bink.h, binkint.h, expand.c |
| **together** | **23** | |

| Counted from the code and the settings | Number | Files |
|---|---:|---|
| functions | 320 |  |
| variables and tables whose values are read from the DLL (`DATA`) | 62 |  |
| objects the Rich header counts and nothing is known of (empty stand-ins) | 2 | 1 C, 1 C++ |
| addresses in functions the linker left out, given by a stand-in for the size of .reloc | 101 |  |

<!-- end of counts of src/bink -->

`AudioStep` and `AudioWhole` in `audio.c` and `PlusTwo` in `radmss.c` are made up. Nothing calls them, and the linker leaves them out. The original had unused functions too: the size of `.reloc`, which the linker sets before it leaves functions out, shows it. They left behind the order of three functions of the runtime library and the constants 0.0 and 2.0, and the made-up functions do the same. What the original's did isn't known.

The compiler sorts variables without a starting value by a hash of their names. The names in `radmss.c` and `dsound.cpp` were picked to give the original's order. In `binkread.c`, `buffer.c` and `yuv.c`, the variables are in the order of the source instead, as they are when each is given the value 0. That the original wrote `= 0` is inferred from the order alone.

Some zero bytes are used by no code. Their size and place are known, but not what they were. The last entries of some tables in `yuv.c` may be room kept on purpose.

Four files are compiled with `/Oa`, written as `#pragma optimize("a", on)`. Without it, 18 of their 69 functions differ. Whether the original had it in the source or on the command line isn't known.

As in the game, some functions could be written in other ways. The marks name the places where one was picked because it fits. In `expand.c` it is which of two macros writes a row of eight pixels, and in `varbits.h` a variable for the next 32 bits of the stream.

The exported functions have the DLL's own names. Most others were chosen for this project, except where the DLL shows a name. The inverse transform in `expand.c` uses the names of the JPEG library's `jidctfst.c`, and the Fourier transform in `audio.c` follows Takuya Ooura's package.

The Rich header counts one C object and one C++ object that weren't found. Two empty objects stand in for them. One of them also has the addresses that the linker counted for the functions it left out.
