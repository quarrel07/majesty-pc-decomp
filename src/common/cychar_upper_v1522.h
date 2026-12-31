// A member of CYChar behind its class (CYString.h, CYSTRING_BETWEEN; 1.5.2.28): in the program it stands between the class's own
// operator unsigned short and the string's isUTF8.
#include <wchar.h>
#include <ctype.h>
inline CYChar CYChar::toUpper() const
{
    if (wide & 0xff00)
        return CYChar((unsigned short)towupper(wide));
    return CYChar((unsigned short)(unsigned char)toupper(wide));
}
