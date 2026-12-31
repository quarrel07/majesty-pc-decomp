// Small members of the string that stand with its header (1.5.2.28; src/cglib/CYString.cpp). In a header (LIKELY): in the program they
// stand between the plain functions and the string's memory functions, where only functions read with the headers can stand.
// Of which class these are is NOT KNOWN; the names are ours. (The fields are the string's: a pointer, then the length and the bits.)
#if VERSION > 8
#if PROGRAM_OF_9 == 1   // (there the string's own small functions stand here, too, in this order; the names with a number are ours)
inline int CYString::room() const { return room_; }
struct Part_v901_004364f0 {
    // FUNCTION v901 0x004364f0
    int Is() const { return m_07 & 1; }
    char m_00_[0x7];
    unsigned char m_07;
};
inline bool CYString::isNarrow() const { return !isWide_; }
inline bool CYString::isUTF8() const { return isUTF8_; }
#endif
#endif
struct Part_v1522_0063c080 {
    int Get() const { return m_00; }
    int m_00;
};
struct Part_v1522_0063c090 {
    int Get() const { return m_00; }
    int m_00;
};
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_00436540 {
    // FUNCTION v901 0x00436540
    int Get() const { return m_00 - ((m_04 >> 0x17) & 2); }
    int m_00;
    int m_04;
};
#endif
#endif
struct Part_v1522_0063c0a0 {
    void SetLength(unsigned n) { m_04_0 = n; }
    unsigned m_00;
    unsigned m_04_0 : 24;
    unsigned m_04_24 : 1;
    unsigned m_04_25 : 1;
};
struct Part_v1522_0063c0c0 {
    void SetWide(int on) { m_04_24 = on; }
    unsigned m_00;
    unsigned m_04_0 : 24;
    unsigned m_04_24 : 1;
    unsigned m_04_25 : 1;
};
struct Part_v1522_0063c0e0 {
    void SetOwn(bool on) { m_04 = (on ? 0x2000000 : 0) | (m_04 & ~0x2000000); }
    unsigned m_00;
    unsigned m_04;
};
