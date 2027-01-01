# Majesty: The Fantasy Kingdom Sim (2000) PC decompilation

A matching decompilation of the Windows versions of Majesty: The Fantasy Kingdom Sim (Cyberlore Studios, 2000), The Northern Expansion, Majesty Gold Edition, Majesty Gold HD, and the tools that came with them. It rebuilds each program byte for byte from source.

| Program | Build name | Size | SHA-1 |
|---|---|---:|---|
| Majesty 1.0.0.4 | `1.0.0.4` | 2,449,504 bytes | `fee7311b9208897e64624eed2417099437b1c76d` |
| Majesty 1.0.0.26 (Update 3) | `1.0.0.26` | 2,617,440 bytes | `eb67855ebae280ee356da76e59aa5a604e161d2d` |
| Majesty 1.0.0.28 (Update 4) | `1.0.0.28` | 2,617,440 bytes | `bc6181e5dbe381d37e161d6f16ba45d77ce04048` |
| Majesty 1.0.0.28 (Gold Edition) | `1.0.0.28-gold` | 2,621,492 bytes | `726709893aa656a3e555679fc4d0b9849d9df268` |
| Northern Expansion 1.1.0.7 | `1.1.0.7` | 2,732,128 bytes | `9964d2357cee084c1426262bc45ed1d4ccb879b0` |
| Northern Expansion 1.1.0.11 (Update 2) | `1.1.0.11` | 2,732,128 bytes | `84aaf1a37fc8099c876f474903ad78142b5c334c` |
| Northern Expansion 1.1.0.11 (Gold Edition) | `1.1.0.11-gold` | 2,736,185 bytes | `9eb72512714598b3b37571fa2750d7f9b43cdf69` |
| Majesty Gold HD 1.5.1.1 | `1.5.1.1` | 2,986,089 bytes | `f6430830c6a35c51e423a434365e9d3ac5c857b9` |
| Majesty Gold HD 1.5.1.2 | `1.5.1.2` | 2,986,089 bytes | `9bbee9ec33030eba6fe42e8c81a17e92cae16a1b` |
| Majesty Gold HD 1.5.2.24 | `1.5.2.24` | 3,933,696 bytes | `d3ee878d6b6532d8e20cc2b8bde3a4f6753208a4` |
| Majesty Gold HD 1.5.2.28 (GOG) | `1.5.2.28-gog` | 4,058,112 bytes | `b3874d18911410006be77ea48928993513228d53` |
| Majesty Gold HD 1.5.2.28 (Steam) | `1.5.2.28-steam` | 4,056,064 bytes | `950d47593f4c5c833432afd3bbf2e28fe908a2eb` |
| Disc menu of Majesty | `automenu-original` | 389,120 bytes | `80b59ffad735c3061493faeec60fb99d124f61a6` |
| Disc menu of The Northern Expansion | `automenu-expansion` | 434,176 bytes | `9af2c6442920926b34f01d726e991a0502fe5782` |
| Disc menu of the Gold Edition | `automenu-gold` | 446,464 bytes | `39e1fbd66083a11c102762e78e686f5566c99d66` |
| Majesty Sound Editor | `soundedit` | 290,816 bytes | `aadea0a67dcbcbdac19e573c89da2127ee564e47` |
| Script compiler of Majesty Gold HD | `gplbcc` | 751,616 bytes | `497131782a20077e9bf891a3a789836d402dfd9e` |
| Quest editor of Majesty Gold HD | `rgseditor` | 2,254,336 bytes | `1882d7ced9536f4df8f095072202614b4ff65cc8` |

The build name is what you type to build that program. [docs/VERSIONS.md](docs/VERSIONS.md) says where each program comes from and when it was built.

The repository also rebuilds three DLLs that come with the game: Bink's `binkw32.dll` and Rogue Wave's `tls7012d.dll` and `tls7015d.dll`.

The game is written in C++, with some inline assembly and six assembler files. The versions up to 1.5.1.2 are built with Visual C++ 6.0, and those from 1.5.2.24 on with Visual C++ 2008. The script compiler and the quest editor are also built with Visual C++ 2008, and the disc menus and the sound editor with Visual C++ 6.0.

## About the decompilation

The repository holds only source code, the build's tools and tables about the programs. It has no game files, no Microsoft files and no Rogue Wave files. The starting values of the programs' variables and tables, and the contents of their resources, are read from your own copy when you build.

All versions are built from the same source. Where the programs differ, the source has version switches.

The programs keep the names of many classes but not most of the other names. Many functions are therefore named after their address, like `FUN_004c5500`. Most other names were chosen for this project and describe what the code seems to do.

For some functions, the code of the game's Linux and Mac versions was read for comparison, to see how a statement was written. Nothing from those versions is in the repository.

[INFERRED.md](INFERRED.md) lists what the matching bytes don't prove, such as names, the order of headers, and code that was chosen because the compiler then gives the same bytes.

## AI disclosure

AI was heavily used in this project for the code, tools and documentation, with human guidance throughout. The build checks that the code matches the original programs.

## Installation

You need your own copies of:

- the program you want to build, from the game's disc, an update or a download
- Microsoft's Visual C++ 6.0 or Visual C++ 2008, with the service packs in the tables below
- the SDKs in the tables below
- the headers of Rogue Wave Tools.h++ 7, from Sun WorkShop 6 update 2 (its folder `include/CC/rw7`)

The path to the repository can't contain spaces, and it can't be longer than 107 characters.

The programs can be built on Windows and on a Mac. The result is the same each time.

### Windows

Install [Python](https://www.python.org/) 3.9 or later and [Git](https://git-scm.com/), then clone the repository and add the `capstone` package to Python:

```
py -m pip install capstone
```

Then follow the steps under "Building". Where a command starts with `python3`, type `py` instead.

This was tried with Windows 11 on Arm, in a virtual machine on a Mac. It hasn't been tried on a computer with an Intel or AMD processor.

### macOS

Install Python 3.9 or later and Git, then clone the repository and add the `capstone` package to Python:

```
python3 -m pip install capstone
```

Then choose one of two ways to run Microsoft's compilers. Native tools are faster and don't need CrossOver, but only work on Apple Silicon. CrossOver takes less setting up.

This was tried on a Mac with Apple Silicon. It hasn't been tried on one with an Intel processor.

#### Native tools on Apple Silicon

Install Apple's command line tools, [CMake](https://cmake.org/), [Ninja](https://ninja-build.org/), Java (JDK 21) and [Ghidra](https://ghidra-sre.org/) 12.1.

The native compilers are made from your own copies, so do Step 1 under "Building" first. Each one is made once and then used for every program that needs it. For Visual C++ 6.0, name the service pack. One takes about six minutes on an M4 Max:

```
export GHIDRA_INSTALL_DIR=/path/to/ghidra
python3 tools/native/setup.py sp3
```

| Compiler | Needed for |
|---|---|
| `sp3` | 1.0.0.4, 1.0.0.26, 1.0.0.28, 1.0.0.28-gold, 1.1.0.7, 1.1.0.11, 1.1.0.11-gold, automenu-original, automenu-expansion, automenu-gold, soundedit |
| `sp4` | 1.0.0.28 |
| `sp5` | 1.0.0.28-gold, 1.1.0.11-gold, automenu-gold |
| `sp6` | 1.5.1.1, 1.5.1.2 |
| `rtm` | 1.0.0.4 to 1.1.0.11-gold, soundedit |

For the programs built with Visual C++ 2008:

```
python3 tools/native/setup9.py
```

Then go on with Step 2. `build.py` uses the native tools when they are there. To build with CrossOver all the same, add `--tools crossover`.

#### CrossOver

Install [CrossOver](https://www.codeweavers.com/crossover) and create a bottle named "Majesty VC6":

```
/Applications/CrossOver.app/Contents/SharedSupport/CrossOver/bin/cxbottle --bottle "Majesty VC6" --create --template win10_64
```

If CrossOver is somewhere else, such as `/Applications/CrossOver/CrossOver.app`, set `MAJESTY_CROSSOVER` to its place, and use that place in the command above.

A new bottle has a drive Y: for your home folder. Remove it, because it gives the repository a second, shorter path, and the length of the path changes the order of some records in the programs. This removes only the link:

```
rm ~/Library/Application\ Support/CrossOver/Bottles/Majesty\ VC6/dosdevices/y:
```

Then follow the steps under "Building".

### Building

#### Step 1: Copy the compilers and SDKs

For the programs built with Visual C++ 6.0, make the folder `build/vc` and copy these into it:

| Copy | To | Needed for |
|---|---|---|
| Visual C++ 6.0 with Service Pack 3: its `VC98` folder and `COMMON/MSDEV98/BIN` | `build/vc/msvc60sp3/` | all of them |
| the same with Service Pack 4 | `build/vc/msvc60sp4/` | 1.0.0.28 |
| the same with Service Pack 5 | `build/vc/msvc60sp5/` | 1.0.0.28-gold, 1.1.0.11-gold, automenu-gold |
| the same with Service Pack 6 | `build/vc/msvc60sp6/` | 1.5.1.1, 1.5.1.2 |
| the same without a service pack | `build/vc/msvc60rtm/` | 1.0.0.4 to 1.1.0.11-gold, soundedit |
| `include` and `lib` of the DirectX 6.0 SDK | `build/vc/dx6sdk/` | all except 1.5.1.1 and 1.5.1.2 |
| the `DXF` folder of the DirectX 8.1 SDK | `build/vc/dxsdk81/` | 1.5.1.1, 1.5.1.2 |
| `KERNEL32.LIB`, `USER32.LIB`, `GDI32.LIB`, `ADVAPI32.LIB`, `OLE32.LIB`, `SHELL32.LIB`, `VERSION.LIB` and `WINMM.LIB` for x86 from the Platform SDK of August 1998 | `build/vc/psdk-1998-08/` | 1.0.0.4 |

For the programs built with Visual C++ 2008, copy these:

| Copy | To |
|---|---|
| the `DXF` folder of the DirectX 8.1 SDK | `build/vc/dxsdk81/` |
| `Include` and `Lib` of the DirectX SDK of February 2006 | `build/vc/dxsdk-feb2006/` |

The compiler itself is unpacked from the disc images of Visual Studio 2008 Professional and its Service Pack 1. The first command unpacks the compiler, the second the Windows SDK, and the third MFC, which only the quest editor needs:

```
export MAJESTY_VS2008=/path/to/vs2008.iso
export MAJESTY_VS2008SP1=/path/to/vs2008sp1.iso
python3 tools/native/vs9_unpack.py
python3 tools/native/vs9_unpack.py sdk
python3 tools/native/vs9_unpack.py mfc
```

This needs [7-Zip](https://www.7-zip.org/). On Windows, type `set` in place of `export`, with no quotation marks around the path.

All programs need Rogue Wave's headers. This command changes them to the older edition that the game was built with, and writes the result to `build/rw7`:

```
python3 tools/rw7/adjust.py /path/to/rw7
```

The assembler files need [UASM](https://github.com/Terraspace/UASM) or Microsoft's MASM 6.15 from the Visual C++ 6.0 Processor Pack. If `uasm` isn't in your PATH, write its path into the file `build/uasm.path`. For MASM, write the path of `ML.EXE` into `build/masm.path`.

#### Step 2: Copy the game's program

Give the build name and your file:

```
python3 tools/getgame.py 1.5.1.2 "/path/to/MajestyHD - Old.exe"
```

The command refuses a file that isn't the right version. If `binkw32.dll` or `tls7012d.dll` is in the same folder, it is copied too. A DLL from another folder can be copied by its name:

```
python3 tools/getgame.py binkw32.dll /path/to/binkw32.dll
```

The programs of 1.0.0.4, 1.0.0.26, 1.0.0.28, 1.1.0.7 and 1.1.0.11 came with copy protection. The build compares with the programs without it, and this repository has nothing on how to get them. The other programs listed here have no protection.

The protection left a small number of its own bytes in those five programs, 201 in 1.0.0.4 and 205 in each of the others. They aren't part of the game, and the build copies them from your program. [INFERRED.md](INFERRED.md) lists this too.

#### Step 3: Build

```
python3 build.py 1.5.1.2
```

Each program builds on its own. You only need your own copy of the one you want to build. Without a name, `python3 build.py` lists all programs and says what is still missing for each.

[docs/BUILD.md](docs/BUILD.md) says how the build works.

`tools/binkbuild.py` builds Bink's DLL. For the two of Rogue Wave, copy `tls7012d.dll` and `tls7015d.dll` with `tools/getgame.py`, then:

```
python3 tools/rw7/adjust.py --dll /path/to/rw7
python3 tools/tlsbuild.py
```

### The result

The build compares the program with yours. A successful build says `IDENTICAL`, for example:

```
build: 1.0.0.4   IDENTICAL: 20,104 of 20,104 functions matched (100.00% of the code); 0 bytes copied (and 0 of .bss), 201 bytes of the disc protection's additions copied; 33,180 bytes of values read from the original; 585 of 585 objects whole
```

If `binkw32.dll` or `tls7012d.dll` isn't in `game/`, the build takes the names of what the game uses from them out of the program itself. The line then says how many bytes that is.

`python3 tools/account.py --version 1.0.0.4` (`tools/account9.py` for Visual C++ 2008) then says where every byte of the program comes from.

### Building a changed game

The build above only makes the original program: where the source no longer gives the same bytes, it uses the original's. To build a program with your changes in it, build it once from the unchanged source, then change the source and add `--changed`:

```
python3 build.py 1.5.1.2
python3 build.py 1.5.1.2 --changed
```

The program is written to `build/changed-1.5.1.2`. Functions and tables can become longer or shorter. Nothing is compared with the original, and a file that doesn't compile stops the build. If you add a new source file, put `--add` and its path at the end of the second command. [docs/BUILD.md](docs/BUILD.md#builds-with-changes) says how this works and what it can't do, and which four of the small programs it isn't made for.

### Checking all programs

With all 18 programs in place, `python3 tools/proof.py` builds and checks everything in a fresh clone. It builds each program in a folder that holds no other version. It runs only on a Mac, with the native tools described above.

## Project structure

```
src/       the source of the game, its tools and its libraries
config/    a folder for each program: functions, objects, addresses, file layout
docs/      the build, the versions, the source file boundaries, the assembly
licenses/  license texts of the published code that the programs contain
tools/     the build and the checks
```

## Credits

[CREDITS.md](CREDITS.md) names the makers of the libraries and published code in these programs, and lists the tools used.

## Legal

This is a preservation and research project. It is not affiliated with or endorsed by any owner of Majesty.

- The code was rebuilt from the programs themselves. No original source code of the game was used.
- The project claims no rights over the game or its code.
