// Small members of the string that stand behind its memory functions (Gplbcc only; src/cglib/CYString.cpp).
// In a header (LIKELY): in the program they stand between the plain functions and what calls them.
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v1522_0063c220 {       // (its name is ours)
    void Set(unsigned p, unsigned n) { m_00 = p; m_04_0 = n; }
    unsigned m_00;
    unsigned m_04_0 : 24;
    unsigned m_04_24 : 1;
    unsigned m_04_25 : 1;
};
inline void CYString::clear()
{
    if (isWide())
        wide_[0] = 0;
    else
        narrow_[0] = 0;
    length_ = 0;
}
inline CYChar CYString::at(int i) const
{
    if (isWide())
        return CYChar(wide_[i]);
    return CYChar((char)narrow_[i]);
}
inline int CYString::toInt() const { return isWide() ? _wtoi(wide_) : atoi((const char *)narrow_); }

struct Part_v901_00438f60 : CYString {
    // FUNCTION v901 0x00438f60
    bool Matches(const char *p, caseCompare cmp) const { return like(p, cmp); }
};
struct Part_v901_00438f70 : CYString {
    // FUNCTION v901 0x00438f70
    CYString &Set(const char *s) { return Assign_v1522(s); }
};
inline CYString &CYString::operator+=(const char *s) { return Append_v1522(s); }
struct Part_v901_00438f90 : CYString {
    // FUNCTION v901 0x00438f90
    int IndexOf(const CYString &s, int start, int ignoreCase) const
    {
        return s.isWide() ? index((const unsigned short *)s.data(), s.length(), start, ignoreCase) : index(s.data(), s.length(), start, ignoreCase);
    }
};
struct Part_v901_00438fc0 : CYString {
    // FUNCTION v901 0x00438fc0
    int IndexOf(const CYString &s, int n, int start, int ignoreCase) const
    {
        return s.isWide() ? index((const unsigned short *)s.data(), n, start, ignoreCase) : index(s.data(), n, start, ignoreCase);
    }
};
#endif
#endif
