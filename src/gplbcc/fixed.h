// A number in units of 1/1024 (the class of src/gpl/GplFloat.h; its parts here by the order of the functions: they stand in front of CYString's).
#ifndef GPLBCC_FIXED_H
#define GPLBCC_FIXED_H
class CYString;

struct Fixed_004e3cf9 {
    Fixed_004e3cf9() {}
    Fixed_004e3cf9 &operator=(const Fixed_004e3cf9 &o) { v = o.v; return *this; }
    int v;
};

Fixed_004e3cf9 __cdecl FUN_004e3d30(const CYString &s);

class Fix {
public:
    explicit Fix(const CYString &s) { *this = s; }          // (compiled a round later than what it calls)
    Fix(const Fix &o) : v(o.v) {}
    Fix &operator=(const CYString &s)
    {
        (Fixed_004e3cf9 &)*this = FUN_004e3d30(s);
        return *this;
    }
    int v;
};
#endif
