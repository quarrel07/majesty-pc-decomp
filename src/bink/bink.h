/* binkw32.dll (Bink 1.0f): the types and calls all its files share. The names of the exported functions are the DLL's; those of
   structures, fields and inner functions are ours unless the DLL itself says otherwise. */
#ifndef BINK_H
#define BINK_H

typedef unsigned char U8;
typedef signed char S8;
typedef unsigned short U16;
typedef signed short S16;
typedef unsigned long U32;
typedef signed long S32;
typedef float F32;
typedef double F64;

#define PTR4
#define RADLINK __stdcall
#define RADEXPLINK __stdcall
#ifdef __cplusplus
#define RADEXPFUNC extern "C" __declspec(dllexport)
#define RADDEFFUNC extern "C"
#else
#define RADEXPFUNC __declspec(dllexport)
#define RADDEFFUNC
#endif

RADEXPFUNC void PTR4* RADEXPLINK radmalloc(U32 numbytes);
RADEXPFUNC void RADEXPLINK radfree(void PTR4* ptr);

#endif
