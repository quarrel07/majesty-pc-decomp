// The number of src/game/ui/ResearchController.cpp with ten binary places.
#ifndef OBJ_00469C70_H
#define OBJ_00469C70_H

extern "C" int __stdcall FUN_004e3ce0(int a, int b);

#if VERSION > 8
// The number of 2018: its functions stand among those of the map (the program's order is that of the text here).
struct Fixed_004e3cf9 {
    Fixed_004e3cf9(const Fixed_004e3cf9 &o) { *this = o; }
    Fixed_004e3cf9(int n) { *this = n; }
    Fixed_004e3cf9 operator-(const Fixed_004e3cf9 &o) const { Fixed_004e3cf9 r; r.m_00 = m_00 - o.m_00; return r; }
    Fixed_004e3cf9 operator*(const Fixed_004e3cf9 &o) const { Fixed_004e3cf9 r; r.m_00 = FUN_004e3ce0(m_00, o.m_00); return r; }
    Fixed_004e3cf9();
    Fixed_004e3cf9(const int *raw);
    Fixed_004e3cf9 &operator=(const Fixed_004e3cf9 &o);
    Fixed_004e3cf9 &operator=(int n);
    int Int() const;
    static int Int_v1522(const int &a);     // (nothing is known to call it; its name is not known)
    void FUN_004e3d20(const int *raw);
    int m_00;
};

// (behind the number: its functions, which call these, are compiled a round later)
inline Fixed_004e3cf9::Fixed_004e3cf9() { m_00 = 0; }
inline Fixed_004e3cf9::Fixed_004e3cf9(const int *raw) { FUN_004e3d20(raw); }
inline Fixed_004e3cf9 &Fixed_004e3cf9::operator=(const Fixed_004e3cf9 &o) { m_00 = o.m_00; return *this; }
inline Fixed_004e3cf9 &Fixed_004e3cf9::operator=(int n) { m_00 = n << 10; return *this; }
inline int Fixed_004e3cf9::Int() const { return m_00 >> 10; }
inline int Fixed_004e3cf9::Int_v1522(const int &a) { return a >> 10; }

typedef Fixed_004e3cf9 Number_v1522;
#else
struct Class_Fix {
    Class_Fix() {}
    Class_Fix(const Class_Fix &o) : m_00(o.m_00) {}
    Class_Fix(int n) { m_00 = n << 10; }
    Class_Fix(const int *raw);
    Class_Fix operator-(const Class_Fix &o) const { Class_Fix r; r.m_00 = m_00 - o.m_00; return r; }
    // FUNCTION v26 0x0046d080
    Class_Fix operator*(const Class_Fix &o) const { int raw = FUN_004e3ce0(m_00, o.m_00); Class_Fix r; r.m_00 = raw; return r; }
    int Int() const { return m_00 >> 10; }
    int m_00;
};
#endif

#endif
