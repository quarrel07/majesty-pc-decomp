/* binkw32.dll: a thread with two arguments. */
#include <windows.h>
#include "bink.h"

typedef void (RADLINK* RADTHREADFUNC)(void* p1, U32 p2);

typedef struct RADTHREAD {
  RADTHREADFUNC func;
  void* p1;
  U32 p2;
  HANDLE handle;
  DWORD id;
} RADTHREAD;

static DWORD WINAPI ThreadStart(LPVOID thread);

/* FUNCTION 0x1000aa80 */
void* RADLINK StartThread(RADTHREADFUNC func, void* p1, U32 p2)
{
  RADTHREAD* t = (RADTHREAD*)radmalloc(sizeof(RADTHREAD));

  if (t == 0)
    return 0;

  t->func = func;
  t->p1 = p1;
  t->p2 = p2;
  t->handle = CreateThread(0, 0, ThreadStart, t, 0, &t->id);
  if (t->handle == 0) {
    radfree(t);
    t = 0;
  }
  return t;
}

/* FUNCTION 0x1000aae0 */
static DWORD WINAPI ThreadStart(LPVOID thread)
{
  RADTHREAD* t = (RADTHREAD*)thread;

  if (t->func)
    t->func(t->p1, t->p2);
  return 0;
}

/* FUNCTION 0x1000ab00 */
void RADLINK EndThread(void* thread)
{
  RADTHREAD* t = (RADTHREAD*)thread;

  if (t) {
    CloseHandle(t->handle);
    radfree(t);
  }
}
