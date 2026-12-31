The source of the game and of the programs that came with it: one tree for all versions (config/versions.tsv), with version switches only where the
original programs differ.

There is one file for each object file of the original. The programs hardly ever name a source file, so most names and all the
folders are ours. The address that stands for a file's object is in config/file_addresses.tsv (a new file gets a row by hand), the
link order in config/1.0.0.4/sources.tsv. An `#include` names our own headers by their path from src/. The folders of the other
programs (automenu, soundedit, gplbcc, rgseditor) and of the libraries (tls, bink) stand beside the game's.

Each function is marked on the line before it with `// FUNCTION 0x<address>` and lies in address order inside its file.
`python3 tools/match.py FILE` compiles a file with Visual C++ 6.0 SP3 and compares each marked function with the original.
Classes and members that aren't identified are named after an address (Class_00430070, m_0c); the names in the type information
(config/1.0.0.4/classes.tsv) are used as they are.

Lines that look odd are explained in docs/BUILD.md: numbers instead of values, comments that begin with FITTED or LIKELY, and
calls that make no code.
