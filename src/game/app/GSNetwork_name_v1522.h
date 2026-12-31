// Of src/game/app/GSNetwork.cpp in the newest version: a string that takes a player's name (FITTED: the program holds the copy, 004f36e0).
#ifndef OBJ_004A4240_NAME_V1522_H
#define OBJ_004A4240_NAME_V1522_H
#include "cglib/CYString.h"
struct Name_v1522 : public CYString {
#if VERSION > 8
#if BUILD_OF_9 == 1
    void Set(const unsigned short *s);
#else
    void Set(const unsigned short *s) { CYString::operator=(s); }
#endif
#else
    void Set(const unsigned short *s) { CYString::operator=(s); }
#endif
};
#endif
