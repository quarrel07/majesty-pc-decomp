// The characters of a string by a function that is not opened at its call: in the editor the four files of the tags (496, 497, 498, 520) share one copy, 00474fb0.
#pragma once
#include "common/through.h"
struct CharsOf : CYString {
    CYChar f(int i) const { Through((class Class_Stream_004c0dc0 *)0); if (this->isWide()) return CYChar(this->wide_[i]); return CYChar((unsigned short)this->narrow_[i]); }
};
