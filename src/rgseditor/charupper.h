// (a character's large letter: between the classes of the character and of the string, which comparedstring.h brings)
inline CYChar CYChar::toUpper() const
{
    if (High())
        return CYChar((unsigned short)towupper(wide));
    return CYChar((unsigned char)toupper(wide));
}
