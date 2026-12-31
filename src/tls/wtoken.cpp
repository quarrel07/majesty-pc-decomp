#include "rw/wtoken.h"
#include "rw/wstring.h"

/* As wcsspn() and wcscspn(), for text that may hold zeros. */
static size_t spanOf(const wchar_t* s, const wchar_t* e, const wchar_t* set, size_t n)
{
  size_t i;
  for (size_t len = 0; s + len < e; len++) {
    for (i = 0; i < n; i++) {
      if (*(s + len) == *(set + i)) break;
    }
    if (i == n) break;
  }
  return len;
}

static size_t spanOfOthers(const wchar_t* s, const wchar_t* e, const wchar_t* set, size_t n)
{
  size_t i;
  for (size_t len = 0; s + len < e; len++) {
    for (i = 0; i < n; i++) {
      if (*(s + len) == *(set + i)) goto done;
    }
  }
done:
  return len;
}

RWWTokenizer::RWWTokenizer(const RWWString& s)
{
  theString = &s;
  place = 0;
}

RWWSubString RWWTokenizer::operator()(unsigned short const* ws)
{
#line 143
  RWPRECONDITION(ws!=0);
  const wchar_t* p = theString->data() + theString->length();
  if (!place) place = theString->data();
  size_t count = 0;
  while (1) {
    if (place >= p) return theString->operator()((size_t)-1, count);
    place += wcsspn(place, ws);
    count = wcscspn(place, ws);
    if (count) break;
    place++;
  }
  size_t v = place - theString->data();
  place += count;
  return theString->operator()(v, count);
}

RWWSubString RWWTokenizer::operator()(unsigned short const* ws, size_t n)
{
#line 167
  RWPRECONDITION(ws!=0);
  const wchar_t* p = theString->data() + theString->length();
  if (!place) place = theString->data();
  size_t count = 0;
  while (1) {
    if (place >= p) return theString->operator()((size_t)-1, count);
    place += spanOf(place, p, ws, n);
    count = spanOfOthers(place, p, ws, n);
    if (count) break;
    place++;
  }
  size_t v = place - theString->data();
  place += count;
  return theString->operator()(v, count);
}

static const wchar_t blanks[4] = {
#include "1004e838.h"
};

RWWSubString RWWTokenizer::operator()()
{
  return operator()(blanks, 4);
}
