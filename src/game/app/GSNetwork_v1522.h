// Of src/game/app/GSNetwork.cpp in the newest version: the network library's handle with the members of counted.h's class template.
// (A header file of its own, so that the precompiled part does not end here.)
#ifndef OBJ_004A4240_V1522_H
#define OBJ_004A4240_V1522_H
#define OBJ_00458B70_H              // (it takes the place of MenuNetworkProvider.h)
#define COUNTED_NULL_FIRST
#include "common/counted.h"
class Class_0052d6e0 {
public:
    virtual ~Class_0052d6e0() = 0;
    virtual const char *V1() = 0;
    virtual int V2() = 0;
    virtual short V3(void **out) = 0;             // (a map of the connections; <map> has to come behind <strstream>)
};
// (the name of the class template in MenuNetworkProvider.h and obj071, whose copies the program keeps)
template <class T> class Handle_v1522 {
public:
    Handle_v1522() { { m_00 = 0; } m_04 = new long(1); }
    Handle_v1522(T *p) { { { m_00 = p; } } m_04 = new long(1); }
    Handle_v1522(const Handle_v1522 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        InterlockedIncrement(m_04);
    }
    ~Handle_v1522()
    {
        if (InterlockedDecrement(m_04) == 0) {
            long *n = m_04;
            delete n;
            T *p = m_00;
            if (p)
                delete p;
        }
    }
    Handle_v1522 &operator=(const Handle_v1522 &h)
    {
        InterlockedIncrement(h.m_04);
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            delete m_00;
        }
        m_04 = h.m_04;
        m_00 = h.m_00;
        return *this;
    }
    bool IsNull() const { return m_00 ? false : true; }
    __declspec(noinline) void Reset()            // (as in counted.h)
    {
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            delete m_00;
        }
        long *n = new long(1);
        m_04 = n;
        m_00 = 0;
    }
    T *operator->() const { return m_00; }
    T *m_00;
    long *m_04;
};
typedef Handle_v1522<Class_0052d6e0> Handle_004a4240;
#endif
