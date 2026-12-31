// The game's streams, as the editor's windows use them.
#pragma once
#include <strstream>
#include <fstream>
class CYString;

class Class_004c0630 {              // out
public:
    Class_004c0630(std::ostream *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
    Class_004c0630(const CYString &path, int mode, int how);
    ~Class_004c0630();
    int FUN_v1512_004ef460();                   // open?
    int FUN_004c0930(const char *s);            // writes a text
    std::ostream *Stream() { return m_00; }
    std::ostream *m_00;
    int m_04;
    char m_08;
    int m_0c;
};

class Class_004c0d80 {              // in
public:
    Class_004c0d80(std::istream *s) : m_00(s), m_04(0), m_08(0), m_09(0), m_14(0), m_18(-1) {}
    ~Class_004c0d80();
    std::istream *Stream() { return m_00; }
    std::istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    char m_0a[0xa];
    int m_14;
    int m_18;
};
