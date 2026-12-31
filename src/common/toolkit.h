// Rogue Wave's Tools.h++ as one header: the string, date and collection classes, and <fstream.h>.
//
// The compiler numbers the guard of a class's static object with one counter per source file, and the headers a file reads add to it
// In the files that read this one the original's numbers are 100 or more. Which
// headers the original read there is not known; these real ones together, with "netlib.h" in five of the seven files, give numbers that
// fit in both versions (FITTED).
#ifndef TOOLKIT_H
#define TOOLKIT_H

#include "rw/rwdate.h"
#include "rw/cstring.h"
#include "rw/collstr.h"
#include "rw/colldate.h"
#include "rw/colltime.h"
#include "rw/re.h"
#include "rw/wstring.h"
#include "rw/regexp.h"
#include "rw/diskpage.h"
#include "rw/btrdict.h"
#include "rw/idendict.h"
#include "rw/rwbag.h"
#include "rw/sortvec.h"
#include "rw/bintree.h"
#include "rw/queuecol.h"
#include "rw/stackcol.h"
#include "rw/dlistcol.h"
#include "rw/slistcol.h"
#include "rw/hashdict.h"
#include "rw/pstream.h"
#include "rw/collass.h"
#include <fstream.h>

#endif
