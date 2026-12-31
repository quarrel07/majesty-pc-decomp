// CL_FLAGS: /O2 /GX /YX+
// The empty destructors of the network library's four interfaces: a file of their own. MEASURED in 1.5.2.28: three objects between src/net/CNGame.cpp's and
// src/net/CNDirectPlaySession.cpp's hold the header's pointer, and these stand in front of src/net/CNMessages.cpp's. LIKELY in the versions before it, whose Rich header counts one file more.
#include "common/netlib.h"

// FUNCTION 0x0052d6e0
Class_0052d6e0::~Class_0052d6e0()
{
}

// FUNCTION 0x0052d6f0
Class_0052d6f0::~Class_0052d6f0()
{
}

// FUNCTION 0x0052d700
Class_0052d700::~Class_0052d700()
{
}

// FUNCTION 0x0052d710
Class_0052d710::~Class_0052d710()
{
}
