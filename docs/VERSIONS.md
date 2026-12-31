# Versions

Where each program comes from, when it was built, and the compiler that built it.

| Build name | Program | Built | Compiler |
|---|---|---|---|
| 1.0.0.4 | Majesty 1.0.0.4, from the disc | February 22, 2000 | Visual C++ 6.0 SP3 |
| 1.0.0.26 | Majesty 1.0.0.26 (Update 3), from the expansion's disc | July 18, 2000 | Visual C++ 6.0 SP3 |
| 1.0.0.28 | Majesty 1.0.0.28 (Update 4) | January 16, 2001 | Visual C++ 6.0 SP4 |
| 1.0.0.28-gold | Majesty 1.0.0.28 (Gold Edition) | November 29, 2001 | Visual C++ 6.0 SP5 |
| 1.1.0.7 | Northern Expansion 1.1.0.7, from the disc | July 26, 2000 | Visual C++ 6.0 SP3 |
| 1.1.0.11 | Northern Expansion 1.1.0.11 (Update 2) | April 23, 2001 | Visual C++ 6.0 SP3 |
| 1.1.0.11-gold | Northern Expansion 1.1.0.11 (Gold Edition) | December 6, 2001 | Visual C++ 6.0 SP5 |
| 1.5.1.1 | Majesty Gold HD 1.5.1.1 | June 22, 2011 | Visual C++ 6.0 SP6 |
| 1.5.1.2 | Majesty Gold HD 1.5.1.2, `MajestyHD - Old.exe` in the Steam and GOG downloads | June 24, 2011 | Visual C++ 6.0 SP6 |
| 1.5.2.24 | Majesty Gold HD 1.5.2.24, from Steam | February 5, 2017 | Visual C++ 2008 SP1 |
| 1.5.2.28-gog | Majesty Gold HD 1.5.2.28 (GOG) | October 8, 2018 | Visual C++ 2008 SP1 |
| 1.5.2.28-steam | Majesty Gold HD 1.5.2.28 (Steam), from Steam's beta2 branch | February 18, 2018 | Visual C++ 2008 SP1 |
| automenu-original | the menu that opens when the disc of Majesty is inserted | February 8, 2000 | Visual C++ 6.0 SP3 |
| automenu-expansion | the same for The Northern Expansion | July 12, 2000 | Visual C++ 6.0 SP3 |
| automenu-gold | the same for the Gold Edition | December 6, 2001 | Visual C++ 6.0 SP5 |
| soundedit | Majesty Sound Editor | April 27, 2000 | Visual C++ 6.0 SP3 |
| gplbcc | the compiler for the game's scripts, from Majesty Gold HD | April 11, 2016 | Visual C++ 2008 SP1 |
| rgseditor | the quest editor of Majesty Gold HD | January 29, 2017 | Visual C++ 2008 SP1 |

The dates are the time stamps in the programs, in UTC. They say when a program was built, not when it was released. `config/versions.tsv` and `config/proof.tsv` have the SHA-256 of each program.

The Northern Expansion is a program of its own, built from the same source as Majesty with a switch. The game's string class got its own text formatter in 1.0.0.26.

The 2018 programs from GOG and Steam have the same number but connect players in different ways, each through its own store's service. GOG's also has the profiler Remotery compiled in.

The script compiler and the quest editor of Majesty Gold HD share many of the game's files.
