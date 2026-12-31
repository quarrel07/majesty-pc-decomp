#ifndef PART_0059AB90_H
#define PART_0059AB90_H
// The precompiled part of src/engine/MemSerialBlock_serialize_Imp.cpp in 1.5.2.28: the record of the serializer and the two containers of it (there because the program has no copy of std::deque's
// constant _EEM_DS, see messages_v1522.h), and a library function asked for there: nothing calls it and it leaves no copy; for the order of the functions, FITTED.
#include <deque>
#include <stack>
#include "rw/tvordvec.h"
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }

struct Id_0059f160 {
    int v;
};

// A record of the serializer: its kind, a buffer the record owns, and up to 0x20 bytes of the value itself.
class Class_005998a0 {
public:
    Class_005998a0(const Class_005998a0 &o);
    Class_005998a0(const int *p);
    Class_005998a0(const int *type, int id);
    Class_005998a0(const short *p);
    Class_005998a0(const long *p);
    Class_005998a0(const float *p);
    Class_005998a0(const double *p);
    Class_005998a0(const char *p);
    Class_005998a0(const unsigned char *p);
    Class_005998a0(const unsigned int *p);
    Class_005998a0(const unsigned short *p);
    Class_005998a0(const unsigned long *p);
    Class_005998a0(const signed char *p);
    Class_005998a0(char **p);
    Class_005998a0(unsigned char **p);
    Class_005998a0(const class CYString *p);
    Class_005998a0(const Id_0059f160 *p);
    ~Class_005998a0();
    Class_005998a0 &operator=(const Class_005998a0 &o);
    int FUN_0059f1f0();
    int FUN_0059f200();
    int FUN_0059f240();
    char *FUN_0059f2b0();
    void FUN_0059f220(int n);
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14[0x20];
};

// The library's classes are first complete here. FITTED.
struct Members_v1522 {
    RWTValOrderedVector<Class_005998a0> m_00;
    std::stack<Class_005998a0 *> m_10;
};
#endif
