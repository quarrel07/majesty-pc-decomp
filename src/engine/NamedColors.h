// The classes of src/engine/NamedColors.cpp.
#ifndef OBJ_0053A7E0_H
#define OBJ_0053A7E0_H

extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);

// A named color: four bytes (r, g, b, a) and its name.
class Class_0053a2b0 {
public:
    // FUNCTION 0x0053b080
    ~Class_0053a2b0() {}
    Class_0053a2b0() {}
#if VERSION > 8
    Class_0053a2b0(const unsigned long &rgba) { Color((const unsigned *)&rgba); }
#else
    Class_0053a2b0(const unsigned long &rgba) { m_00 = rgba; }
#endif
    Class_0053a2b0(const unsigned *rgba, const CYString &name);
    Class_0053a2b0(unsigned r, unsigned g, unsigned b, unsigned a);
    Class_0053a2b0(unsigned r, unsigned g, unsigned b, unsigned a, const CYString &name);
    Class_0053a2b0(const Class_0053a2b0 &o);
    Class_0053a2b0 &Assign_0053a430(const Class_0053a2b0 &o);
    void Set_0053a450(const unsigned *rgba, const CYString &name);
    void Set_0053a470(unsigned r, unsigned g, unsigned b, unsigned a, const CYString &name);
    const CYString &Name() const { return m_04; }
    CYString Format_0053a4b0() const;
#if VERSION > 8
    // (small functions, expanded wherever they are used; this class stands in the precompiled part, so what uses them comes a round later)
    // FUNCTION v1522 0x005bdba0
    void Color(const unsigned *rgba) { m_00 = *rgba; }
    // FUNCTION v1522 0x005bdbb0
    void Color(unsigned r, unsigned g, unsigned b, unsigned a) { m_00 = (((a << 8 | b) << 8 | g) << 8) | r; }
    // FUNCTION v1522 0x005bdbd0
    bool operator<(const Class_0053a2b0 &o) const { return m_00 < o.m_00 ? true : false; }
#endif
    unsigned m_00;
    CYString m_04;
};

#endif
