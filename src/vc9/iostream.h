// Visual C++ 2008 has no <iostream.h>: the standard streams under the old header's names (1.5.2.28-gog only: tools/vc9.py puts this folder first).
#pragma once
#include <iostream>
using std::istream; using std::ostream; using std::iostream; using std::streambuf; using std::streampos; using std::streamoff;
using std::cin; using std::cout; using std::cerr; using std::clog; using std::endl; using std::ends; using std::flush; using std::ws;
using std::hex; using std::dec; using std::oct;
// The old open modes. The program passes nothing for nocreate (0x20 where 1.0.0.4 has nocreate and binary); noreplace is the library's, not seen in it.
struct ios : public std::ios {
    enum { nocreate = 0, noreplace = std::ios_base::_Noreplace };
};
