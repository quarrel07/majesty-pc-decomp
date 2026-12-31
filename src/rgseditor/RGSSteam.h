// The editor's side of Steam: starting it, the Workshop, and what is written down when the program fails.
#pragma once

#include "rgseditor/steamapi.h"

void FUN_v902_00419220();                       // forgets the comment of the report
void FUN_v902_00419230(const char* text);       // sets it
bool FUN_v902_00419250();                       // starts Steam
void FUN_v902_00419260();                       // ends it
unsigned FUN_v902_00419270();                   // the game's number
bool FUN_v902_00419280();                       // Steam runs
bool FUN_v902_004192a0();                       // an upload goes on
int FUN_v902_004192b0();                        // the result of the last one
bool FUN_v902_004192c0();                       // the player has to agree to the terms
void FUN_v902_004192d0(bool needs);
void FUN_v902_004192e0();                       // shows them, if so
CYString FUN_v902_00419300(int result);         // a result's text
void FUN_v902_004193d0();                       // lets Steam call back
void FUN_v902_004195f0(unsigned __int64 call);  // told of the end of an upload
