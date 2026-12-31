// The game's string as checkedstring.h has it, with the comparisons of its characters.
#pragma once
void __cdecl debug_chk(int line, const char *file, ...);
#ifndef CYCHAR_FILE
#define CYCHAR_FILE "CYChar.h"        // (the program has it with the folder it was built in)
#endif
#define CYCHAR_COMPARED \
    friend int operator==(const CYChar &a, const CYChar &b) { return a.wide == b.wide; } \
    friend int operator!=(const CYChar &a, const CYChar &b) { return a.wide != b.wide; } \
    friend int operator<=(const CYChar &a, const CYChar &b) { return a.wide <= b.wide; } \
    friend int operator>=(const CYChar &a, const CYChar &b) { return a.wide >= b.wide; } \
    char Narrow() const { if (!(bool)!(wide & 0xff00)) debug_chk(183, CYCHAR_FILE, 0, 0); return (char)wide; } \
    int High() const { return (wide & 0xff00) != 0; }
#include "rgseditor/checkedstring.h"
