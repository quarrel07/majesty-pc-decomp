#include "rw/ctoken.h"
#include "rw/cstring.h"

/* As strspn() and strcspn(), for text that may hold zeros. */
static size_t spanOf(const char* s, const char* e, const char* set, size_t n)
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

static size_t spanOfOthers(const char* s, const char* e, const char* set, size_t n)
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

RWCTokenizer::RWCTokenizer(const RWCString& s) : theString(s)
{
  place = 0;
}

RWCSubString RWCTokenizer::operator()(const char* ws)
{
#line 163
  RWPRECONDITION(ws!=0);
  const char* s = theString.data() + theString.length();
  if (!place) place = theString.data();
  size_t i = 0;
  while (1) {
    if (place >= s) return theString((size_t)-1, i);
    place += strspn(place, ws);
    i = strcspn(place, ws);
    if (i) break;
    place++;
  }
  size_t from = place - theString.data();
  place += i;
  return theString(from, i);
}

RWCSubString RWCTokenizer::operator()(const char* ws, size_t n)
{
#line 187
  RWPRECONDITION(ws!=0);
  const char* s = theString.data() + theString.length();
  if (!place) place = theString.data();
  size_t i = 0;
  while (1) {
    if (place >= s) return theString((size_t)-1, i);
    place += spanOf(place, s, ws, n);
    i = spanOfOthers(place, s, ws, n);
    if (i) break;
    place++;
  }
  size_t from = place - theString.data();
  place += i;
  return theString(from, i);
}

RWCSubString RWCTokenizer::operator()()
{
  return operator()(" 	\n");
}
