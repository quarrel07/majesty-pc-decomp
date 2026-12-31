/* Build settings for Rogue Wave Tools.h++ 7 headers under Visual C++ 6.0 (Windows), forced in by tools/match.py
   (/FI) on sources that include "rw/...". The headers themselves are not in the repo: see tools/rw7/README.md.
   compiler.h's default block is the Sun build's configuration; it is skipped and replaced by these values.
   compiler.h's own _MSC_VER section adds the rest. _RWTOOLSDLL is left out: the game calls the DLL through
   import-library thunks, not dllimport. */
#define RW_NEVER_ENTER_DEFAULT_HEADER_BLOCK 1
#define RW_BYTES_PER_PTR 4
#define RW_BYTES_PER_LONG 4
#define RW_BYTES_PER_WORD 4
#define RW_DEFAULT_PRECISION 16
#define RW_MESSAGE_SET_NUMBER 1
