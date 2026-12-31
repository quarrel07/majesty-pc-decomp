// Visual C++ 2008 has no <fstream.h>: see iostream.h here.
#pragma once
#include "iostream.h"
#include <fstream>
using std::ifstream; using std::ofstream; using std::fstream;
struct filebuf : public std::filebuf {
    enum { openprot = 0 };     // the 2018 program gives 0 here (006997f0, 00524ce0)
};
