// A part of ModFiles_own_v1522.h that the editor's program reads behind CYString's class (CYString.h, CYSTRING_BELOW), the game's
// programs behind the headers.
// CYString's functions that add a part of a text (src/cglib/CYString.cpp).
class Bytes_v1512 {
public:
    CYString &appendPart_v1512_004e4a00(const char *s, int from, int to);
    CYString &appendPart_v1512_004e4cc0(const unsigned short *s, int from, int to);
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// A string's characters, by their width (the program holds a copy of each, 0043a3a0 and 0043a3b0, in front of the function below; LIKELY
// members of CYString; the names are ours).
struct Chars_v902 {
    const unsigned short *Wide() const { return (const unsigned short *)m_00; }
    const char *Narrow() const { return (const char *)m_00; }
    void *m_00;
};
#endif
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_004f9b40 {
    CYString &f(const CYString &s, int from, int n);
    CYString m;
};

// FUNCTION v1522 0x004f9b40
inline CYString &Small_v1522_004f9b40::f(const CYString &s, int from, int n)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (s.isWide())
        return ((Bytes_v1512 *)&m)->appendPart_v1512_004e4cc0(((const Chars_v902 &)s).Wide(), from, n);
    return ((Bytes_v1512 *)&m)->appendPart_v1512_004e4a00(((const Chars_v902 &)s).Narrow(), from, n);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (s.isWide())
        return ((Bytes_v1512 *)&m)->appendPart_v1512_004e4cc0((const unsigned short *)s.data(), from, n);
    return ((Bytes_v1512 *)&m)->appendPart_v1512_004e4a00(s.data(), from, n);
#endif
}
