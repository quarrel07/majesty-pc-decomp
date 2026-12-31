#include "rw/locale.h"
#include <iostream>

const RWLocale& RWLocale::of(std::ios& strm)
{
  return RWLocale::global();
}
