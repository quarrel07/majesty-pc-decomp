// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x0064e6f0 _memmove
// AT v1512 0x0064e2a3 _toupper
// AT v1512 0x0064cd61 _isxdigit
// AT v1512 0x0064cd39 _isdigit
// makepat.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/makepat.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/defs.h"
#include <ctype.h>
#include <string.h>

/*
 * Regular expressions: a pattern is made of 16-bit codes, one for each
 * character to match, or one of these. A set of characters is its code and
 * after it a map with one bit for each of the 256 characters.
 */
typedef unsigned short RWPatternType;

#define META(c) (0x8000 | (c))
const RWPatternType EOS  = META(0);      /* end of the pattern */
const RWPatternType ANY  = META('.');
const RWPatternType BOL  = META('^');
const RWPatternType EOL  = META('$');
const RWPatternType CCL  = META('[');
const RWPatternType STAR = META('*');
const RWPatternType PLUS = META('+');
const RWPatternType OPT  = META('?');

const int MAPSIZE = 16;                  /* codes in a map */

static const char* makeSet(RWPatternType* map, const char* s);
static void setBit(unsigned char c, RWPatternType* map);
static const char* matchHere(const char* s, size_t len, const RWPatternType* pat, const char* start);
static int matchOne(const char** s, size_t* len, const RWPatternType* pat, const char* start);
static int testBit(unsigned char c, const RWPatternType* map);
static int escaped(const char** s);
static int hexDigit(int c);
static int octalDigit(int c);

/* Steps over one code, and the map that belongs to it. */
inline void advancePastPattern(const RWPatternType*& pat)
{
  if (*pat++ == CCL) pat += MAPSIZE;
}

// FUNCTION v1512 0x0054b3c0
int rwmakepat(const char* exp, RWPatternType* pat, int maxpat)
{
  int err = 1;
  if (!*exp) goto done;
  if (*exp == '*' || *exp == '+' || *exp == '?') goto done;
  err = 2;
  if (!pat) goto done;
  RWPatternType* cur;
  RWPatternType* prev;
  prev = cur = pat;
  err = 3;
  while (*exp) {
    if (cur >= &pat[maxpat-1]) goto done;
    switch (*exp) {
      case '.':
        *cur = ANY;
        prev = cur++;
        ++exp;
        break;
      case '^':
        *cur = cur == pat ? BOL : (unsigned char)*exp;
        prev = cur++;
        ++exp;
        break;
      case '$':
        *cur = !exp[1] ? EOL : (unsigned char)*exp;
        prev = cur++;
        ++exp;
        break;
      case '[':
        if ((cur - pat) + MAPSIZE >= maxpat) goto done;
        prev = cur;
        *cur++ = CCL;
        exp = makeSet(cur, exp);
        if (*exp != ']') {
          err = 1;
          goto done;
        }
        ++exp;
        cur += MAPSIZE;
        break;
      case '*':
      case '+':
      case '?':
        switch (*prev) {
          case BOL:
          case EOL:
          case STAR:
          case PLUS:
          case OPT:
            goto done;
        }
        memmove(prev + 1, prev, (cur - prev) * sizeof(*cur));
        *prev = (RWPatternType)(*exp == '?') ? META('?') : *exp == '+' ? META('+') : META('*');
        cur++;
        ++exp;
        break;
      default:
        prev = cur;
        *cur++ = escaped(&exp);
        break;
    }
  }
  *cur = EOS;
  err = 0;
done:
  return err;
}

// FUNCTION v1512 0x0054b790
const char* rwMatchStringRegexp(const char* s, size_t len, const RWPatternType* pat, const char** start)
{
  const char* end;
  if (!pat) return 0;
  if (*pat == BOL) end = matchHere(s, len, pat + 1, s);
  else {
    const char* first = s;
    while (!(end = matchHere(s, len, pat, first)) && len) {
      ++s;
      --len;
    }
  }
  *start = s;
  return end;
}

static const char* makeSet(RWPatternType* map, const char* s)
{
  ++s;
  if (*s == ']') {
    --s;
    return s;
  }
  int invert = *s == '^';
  if (invert) ++s;
  memset(map, 0, MAPSIZE * sizeof(*map));
  while (*s && *s != ']') {
    unsigned char first = escaped(&s);
    setBit(first, map);
    if (*s == '-' && s[1] && s[1] != ']') {
      ++s;
      unsigned char last = escaped(&s);
      if (first <= last) {
        while (first < last) setBit(++first, map);
      } else {
        while (last < first) setBit(last++, map);
      }
    }
  }
  if (invert) {
    int i = MAPSIZE;
    while (--i >= 0) *map++ ^= 0xffff;
  }
  return s;
}

static void setBit(unsigned char c, RWPatternType* map)
{
  map[c >> 4] |= 1 << (c & 15);
}

// FUNCTION v1512 0x0054b800
static const char* matchHere(const char* s, size_t len, const RWPatternType* pat, const char* start)
{
  const char* end;
  if (!pat) return 0;
  while (*pat != EOS) {
    if (*pat != STAR && *pat != PLUS && *pat != OPT) {
      if (!matchOne(&s, &len, pat, start)) return 0;
      advancePastPattern(pat);
    } else {
      const char* least = s;
      if (*pat == OPT) {
        matchOne(&s, &len, ++pat, start);
        advancePastPattern(pat);
      } else {
        if (*pat++ == PLUS) {
          if (!matchOne(&s, &len, pat, start)) return 0;
        }
        least = s;
        while (len && matchOne(&s, &len, pat, start)) ;
        advancePastPattern(pat);
      }
      if (*pat == EOS) break;
      while (!(end = matchHere(s, len, pat, start))) {
        ++len;
        --s;
        if (s < least) break;
      }
      return end;
    }
  }
  return s;
}

static int matchOne(const char** s, size_t* len, const RWPatternType* pat, const char* start)
{
  switch (*pat) {
    case BOL: return *s == start;
    case EOL: return *len == 0;
    case ANY:
      if (**s == '\n' || !*len) return 0;
      break;
    case CCL:
      if (!*len || !testBit(**s, pat + 1)) return 0;
      break;
    default:
      if (!*len || (unsigned char)**s != *pat) return 0;
      break;
  }
  ++*s;
  --*len;
  return 2;
}

static int testBit(unsigned char c, const RWPatternType* map)
{
  return map[c >> 4] & (1 << (c & 15));
}

// FUNCTION v1512 0x0054bc80
static int escaped(const char** s)
{
  int c;
  if (**s != '\\') c = *(*s)++;
  else {
    ++*s;
    switch (toupper((unsigned char)**s)) {
      case 0:   c = '\\'; break;
      case 'B': c = '\b'; break;
      case 'F': c = '\f'; break;
      case 'N': c = '\n'; break;
      case 'R': c = '\r'; break;
      case 'S': c = ' '; break;
      case 'T': c = '\t'; break;
      case 'E': c = 27; break;
      case '^':
        c = *++*s;
        c = toupper(c & 0xff) - '@';
        break;
      case 'X':
        ++*s;
        if (isxdigit((unsigned char)**s)) {
          c = hexDigit((unsigned char)*(*s)++);
          if (isxdigit((unsigned char)**s)) {
            c <<= 4;
            c |= hexDigit((unsigned char)*(*s)++);
          }
          --*s;
        } else {
          --*s;
          c = **s;
        }
        break;
      default:
        if (**s < '0' || **s > '7') c = **s;
        else {
          c = octalDigit(*(*s)++);
          if (**s >= '0' && **s <= '7') {
            c <<= 3;
            c |= octalDigit(*(*s)++);
          }
          if (**s >= '0' && **s <= '7') {
            c <<= 3;
            c |= octalDigit(*(*s)++);
          }
          --*s;
        }
        break;
    }
    ++*s;
  }
  return c & 0xff;
}

static int hexDigit(int c)
{
  return (isdigit(c) ? c - '0' : toupper(c & 0xff) - 'A' + 10) & 15;
}

static int octalDigit(int c)
{
  return (c - '0') & 7;
}
#endif
