# Source file boundaries

`config/PROGRAM/objects.tsv` lists every source file with its address range and how certain its boundaries are. The boundaries come from this evidence:

- Visual C++ writes a file's ordinary functions first, then its template functions, then the initializers of its static objects. Ordinary functions after those belong to the next file.
- The table of static initializers has the files in link order.
- Constants, variables and exception tables are in link order too. A function whose constants lie between those of two known files belongs between those files.
- The linker keeps the first copy of an inline function, so a function from a header shows which file used it first. A small one just before a file's first known function usually belongs to that file.
- The Rich header gives the number of objects for each compiler, but not their places.
- The files and their order are nearly the same in every version, so a boundary that is clear in one often settles it in another.

A wrong boundary usually shows up in the build, because one of the two files no longer links as it was compiled or the program isn't identical. Neighboring files without any such sign can't be told apart and are one file here.
