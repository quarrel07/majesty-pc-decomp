/* binkw32.dll: memory for the library, and the DLL's entry point. */
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include "bink.h"

HINSTANCE bink_instance;

/* 32 bytes more than asked, so that the block starts on a 32-byte boundary; the byte before it says how far it was moved */
/* FUNCTION 0x10001000 */
RADEXPFUNC void PTR4* RADEXPLINK radmalloc(U32 numbytes)
{
  unsigned char* p;
  unsigned char i;

  if ((numbytes == 0) || (numbytes == 0xffffffff))
    return 0;

  p = (unsigned char*)malloc(numbytes + 32);
  if (p == 0)
    return 0;

  i = (unsigned char)(32 - ((U32)p & 31));
  p += i;
  p[-1] = i;
  return p;
}

/* FUNCTION 0x10001050 */
RADEXPFUNC void RADEXPLINK radfree(void PTR4* ptr)
{
  if (ptr)
    free((unsigned char*)ptr - ((unsigned char*)ptr)[-1]);
}

/* FUNCTION 0x10001070 */
BOOL WINAPI DllMain(HINSTANCE inst, DWORD reason, LPVOID reserved)
{
  char where[128];
  char system[128];
  int i;

  if (reason == DLL_PROCESS_ATTACH) {
    bink_instance = inst;
    GetModuleFileName(inst, where, 127);
    for (i = strlen(where); i; i--)
      if ((where[i] == '\\') || (where[i] == ':'))
        break;
    where[i] = 0;
    GetWindowsDirectory(system, 127);
    if (_stricmp(where, system) != 0) {
      GetSystemDirectory(system, 127);
      if (_stricmp(where, system) != 0)
        return TRUE;
    }
    MessageBox(0, "The BinkW32.DLL file is incorrectly installed in the Windows or Windows system directory.",
               "Smacker Error", MB_OK | MB_ICONSTOP);
    return FALSE;
  }
  return TRUE;
}
