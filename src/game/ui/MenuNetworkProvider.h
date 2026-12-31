// Of src/game/ui/MenuNetworkProvider.cpp: a network library and the counted handle to it: an object and its shared count, which starts at 1 (compare src/common/counted.h).
//
// In a header, read in the precompiled part right behind <iostream>: the handle's members stand between the initializers of
// <iostream> and the members of the templates in obj071.
#ifndef OBJ_00458B70_H
#define OBJ_00458B70_H

#include <map>
#include "common/counted.h"

// A network library.
class Class_0052d6e0 {
public:
    virtual ~Class_0052d6e0() = 0;
    virtual const char *V1() = 0;
    virtual int V2() = 0;
    virtual short V3(std::map<unsigned long, Handle_00442c70> **out) = 0;
};

#if VERSION > 8
#ifdef HANDLE_BEHIND_V1512
// A class template in the newest version, as src/net/CNLibrary.cpp has it (its name is ours); its copy constructor there is this file's.
template <class T> class Handle_v1522 {
public:
    Handle_v1522();
    Handle_v1522(T *p);
    Handle_v1522(const Handle_v1522 &o);
    ~Handle_v1522();
    Handle_v1522 &operator=(const Handle_v1522 &h);
    T *operator->() const;
    bool IsNull() const { return m_00 == 0; }
    T *m_00;
    long *m_04;
};
typedef Handle_v1522<Class_0052d6e0> Handle_004a4240;
// (the bodies stand at the end of MenuNetworkProvider.cpp)
template <> inline Handle_v1522<Class_0052d6e0>::Handle_v1522();
template <> inline Handle_v1522<Class_0052d6e0>::Handle_v1522(Class_0052d6e0 *p);
template <> inline Handle_v1522<Class_0052d6e0>::Handle_v1522(const Handle_v1522<Class_0052d6e0> &o);
template <> inline Handle_v1522<Class_0052d6e0>::~Handle_v1522();
template <> inline Handle_v1522<Class_0052d6e0> &Handle_v1522<Class_0052d6e0>::operator=(const Handle_v1522<Class_0052d6e0> &h);
template <> inline Class_0052d6e0 *Handle_v1522<Class_0052d6e0>::operator->() const;
#else
class Handle_004a4240 {
public:
    Handle_004a4240()
    {
        m_00 = 0;
        m_04 = new long(1);
    }
    Handle_004a4240(Class_0052d6e0 *p)
    {
        m_00 = p;
        m_04 = new long(1);
    }
    Handle_004a4240(const Handle_004a4240 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        InterlockedIncrement(m_04);
    }
    ~Handle_004a4240()
    {
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            Class_0052d6e0 *p = m_00;
            delete p;
        }
    }
    Handle_004a4240 &operator=(const Handle_004a4240 &h)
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
    // AT v1522 0x004f3480 ?Reset@Handle_004a4240@@QAEXXZ
    __declspec(noinline) void Reset()       // (as Counted's, src/common/counted.h)
    {
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            delete m_00;
        }
        long *n = new long(1);
        m_04 = n;
        m_00 = 0;
    }
    Class_0052d6e0 *operator->() const { return m_00; }
    bool IsNull() const { return m_00 == 0; }
    Class_0052d6e0 *m_00;
    long *m_04;
};
#endif
#else
class Handle_004a4240 {
public:
#ifdef HANDLE_BEHIND_V1512     // (MenuNetworkProvider.cpp in 1.5.1.2: the bodies stand at its end)
    Handle_004a4240();
    Handle_004a4240(Class_0052d6e0 *p);
    Handle_004a4240(const Handle_004a4240 &o);
    ~Handle_004a4240();
    Handle_004a4240 &operator=(const Handle_004a4240 &h);
#else
    Handle_004a4240()
    {
        m_00 = 0;
        m_04 = new long(1);
    }
    Handle_004a4240(Class_0052d6e0 *p)
    {
        m_00 = p;
        m_04 = new long(1);
    }
    Handle_004a4240(const Handle_004a4240 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        InterlockedIncrement(m_04);
    }
    ~Handle_004a4240()
    {
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            Class_0052d6e0 *p = m_00;
            delete p;
        }
    }
    Handle_004a4240 &operator=(const Handle_004a4240 &h)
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
#endif
#if VERSION > 8
    // AT v1522 0x004f3480 ?Reset@Handle_004a4240@@QAEXXZ
    __declspec(noinline) void Reset()       // (as Counted's, src/common/counted.h)
    {
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            delete m_00;
        }
        long *n = new long(1);
        m_04 = n;
        m_00 = 0;
    }
#endif
#if VERSION > 8
#ifdef HANDLE_BEHIND_V1512
    Class_0052d6e0 *operator->() const;
#else
    Class_0052d6e0 *operator->() const { return m_00; }
#endif
#else
    Class_0052d6e0 *operator->() const { return m_00; }
#endif
    bool IsNull() const { return m_00 == 0; }
    Class_0052d6e0 *m_00;
    long *m_04;
};
#endif

#endif
