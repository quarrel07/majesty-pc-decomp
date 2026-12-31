# config

There is a folder for each program, and a few tables for all of them. Every table has one header line that begins with `#`, then tab-separated rows. The large ones are `.txt` files, because GitHub doesn't show large `.tsv` files as tables.

`versions.tsv` has the SHA-256 and size of each program. For the five programs that had copy protection, they are those of the program without it.

`proof.tsv` has the results that `tools/proof.py` expects for each program. "Lacking by the header" is the number of objects that the Rich header counts and `objects.tsv` doesn't have. The build links an empty object for each.

`objects.tsv` lists the object files in link order. For the programs built with Visual C++ 6.0, the grade says how certain the boundaries of an object's code are:

- `proven`: the initializers of the two neighboring objects meet.
- `likely`: calls and references to variables leave only one place for the boundary.
- `guess`: the boundary was put right after the earlier object's initializers, where most of the others are.

`1.5.1.1/shift.tsv` lists the functions that differ between 1.5.1.1 and 1.5.1.2, which was built two days later. `tools/vershift.py` makes the other tables of 1.5.1.1 from those of 1.5.1.2.
