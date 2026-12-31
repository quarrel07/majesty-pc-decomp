// CL_FLAGS: /O2 /GX /YX+
// The two ids that src/net/CNDirectPlayLobby.cpp gives to CoCreateInstance: a file without code. LIKELY: the ids stand where LINK puts the file that CNDirectPlayLobby.cpp asks for, not beside one other
// object's constants: behind src/net/CNDirectPlayPlayer.cpp's until 1.1.0.11 Gold, in front of them in 1.5.1.x; and the Rich header counts one file more.
#include "common/version.h"
#if VERSION <= 8
#include <windows.h>

extern const IID g_0061bf00 = {
#include "0061bf00.h"
};
extern const IID g_0061bf10 = {
#include "0061bf10.h"
};
#endif
