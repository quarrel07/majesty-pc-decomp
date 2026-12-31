# Rogue Wave Tools.h++ 7 headers

The game was built with Rogue Wave Tools.h++ 7 (it imports tls7012d.dll / tls7015d.dll) and instantiates its
STL-based collection templates (RWTValOrderedVector, RWTPtrOrderedVector, maps) in its own code. Sources that use
them write `#include "rw/tvordvec.h"` etc.

The headers are Rogue Wave's copyrighted files and are never committed. The copy to have is the one of Sun WorkShop 6 update 2 (its folder
include/CC/rw7, which holds rw/). The game was built with a slightly older edition, so make that from it:

    python3 tools/rw7/adjust.py FOLDER

It writes `build/rw7` and names it in `build/rw7.path` (the environment variable `MAJESTY_RW7` names another folder). `adjust.json` says what
changes, by the numbers of lines and words; it holds none of the library's text.
`python3 tools/rw7/adjust.py --dll FOLDER` makes the edition of the two DLLs that src/tls rebuilds (`build/tls-inputs/rw`).

tools/match.py and tools/build.py add that folder to the include path, and force in `tools/rw7/rw_config.h`
(our settings for VC6), only for sources that include `rw/` headers; other sources compile as before. A source
that includes them without the folder set up stops with an error saying so.

The game was built with a slightly older Tools.h++ 7 than the Sun WorkShop 6 update 2 copy. Five files differ where it matters: rei.h, rei.cc,
reposix1.cc and tbitvec.h (the regular expression classes and the bit vector), and ev_seq.cc, whose removeFirst()
in the game takes the first element through an iterator and erases it instead of calling removeAt(0) (the game's
00405f40 and 0048d880 show it). With the Sun copy as it is, src/game/debug/GplDebugView_Profiler.cpp matches one function
fewer and about 20 KB of regular expression code is not placed.

One more change in rei.h, FITTED to the order of GplDebugView_Profiler.cpp's functions: in `regex_t` the vector `subexpression` of
`RWRESubexpression` gets its type through a small template on `charT`, so that it is instantiated together with the class and not where the
header is read. Without it the vector's members come too early there (15 pairs out of order). A class with
one static member stands beside the template, so that the numbers of the guards stay as they were in the other files.

Not every container difference is a header difference. The value containers' removeFirst (ev_seq.cc) takes one iterator and erases it, while the pointer containers' (ep_seq.h) reads begin() twice. The game has both forms (00405f40 and 0055fd00 the first, the copies inlined into 0044f1f0 and 00456930 the second), so an out-of-line copy shows which container family a source used. rstream.h includes <iostream> at its top in the game too: the C++ initializer table registers every object's ios_base::Init and _Winit first. The original's code for those initializers sits after each file's first functions because of how it was compiled, not because of the headers: VC6 places it there when the headers are precompiled (/YX), which the sources here do not use.

## Another edition for one version

`tools/rw7/V.json` changes the headers for version V alone: the file, the line's number, the line's SHA-256, the word that is there and the word that
takes its place. It quotes no line of the library. tools/match.py (rw7_edition) makes the changed copy itself, in `build/rw7-....` of the main folder, and stops
if the line is not the one meant. The other versions read the local folder as it is.

1.5.1.2.json: the program of 2011 has the library compiled in, from an edition whose regular expression index() (rei.cc) gives RW_NPOS as the length when
nothing is found; the local copy gives 0 (004eaf90 shows it).
