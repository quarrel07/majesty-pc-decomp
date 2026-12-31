/* No code: only variables that nothing in the DLL uses. The object is known from the number of
   objects the linker counted and from the room its variables take: 4 bytes, in the debug DLL one more. */
long spare;
#ifdef RWDEBUG
char spareDebug;
#endif
