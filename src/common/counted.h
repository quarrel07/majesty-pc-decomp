// A counted handle: an object and its shared count, which starts at 1.
//
// A class template: the program holds one copy of its members for each kind of object (its destructor stands at 00417640,
// 00442bc0, 00442bf0, 00442c70 and 00442ca0, its assignment at 00442c20 and 00442cd0), and they stand among the
// members of the other templates, behind the ordinary functions. The template's name is made up.
#ifndef COUNTED_H
#define COUNTED_H

#include <windows.h>
#include "common/version.h"

// FITTED: the blocks in the two constructors make no code. They weigh a little, and with them 0053c600, 0053c940 and
// 00540880 of 1.0.0.28 ask for the same members of the maps as the original.
template <class T>
class Counted {
public:
    Counted()
    {
#if VERSION >= V1_0_0_26
        {
            m_00 = 0;
        }
#else
        m_00 = 0;
#endif
        m_04 = new long(1);
    }
    Counted(T *p)
    {
#if VERSION >= V1_0_0_26
        {
            {
                m_00 = p;
            }
        }
#else
        m_00 = p;
#endif
        m_04 = new long(1);
    }
    Counted(const Counted &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        InterlockedIncrement(m_04);
    }
#if VERSION > 8
#ifdef COUNTED_NAMES_COUNT
    // The same with a name for the count. FITTED: no code of its own, but the count gets another register (0048bf10 of 1.5.2.28); in every
    // copy it would change 13 other functions of GSMessageManager.cpp, so one place asks for it. dllimport: no copy
    // of it; a template: as an ordinary member it exchanges two pairs of other functions in that file.
    template <class U> __declspec(dllimport) __forceinline Counted(const Counted &o, U)
    {
        m_00 = o.m_00;
        long *n = o.m_04;
        m_04 = n;
        InterlockedIncrement(n);
    }
#endif
#endif
#ifdef COUNTED_ASKS_TWICE
    // FITTED: its weight sets what the inliner calls. The second question makes no code, but it is a use of the constant 0 (0048b7e0 of 1.0.0.26, 0048a7b0 of 1.0.0.28). The
    // other files' functions fit the shorter text below.
    ~Counted()
    {
        if (InterlockedDecrement(m_04))
            return;
        delete m_04;
        if (m_00)
            delete m_00;
    }
#elif defined(COUNTED_NAMES_POINTERS)
    // FITTED: its weight sets what the inliner calls. The two named pointers make no code; with them two members of the record's list stay
    // calls in 004a4310. Handle_004a4240, the record's fifth handle, names its pointer in the same way.
    ~Counted()
    {
        if (InterlockedDecrement(m_04) == 0) {
            long *n = m_04;
            delete n;
            T *p = m_00;
            if (p)
                delete p;
        }
    }
#else
    ~Counted()
    {
        if (InterlockedDecrement(m_04) == 0) {
            delete m_04;
            delete m_00;
        }
    }
#endif
    Counted &operator=(const Counted &h)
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
#if VERSION > 8
#ifdef COUNTED_NULL_FIRST        // (GSNetwork.cpp: its copies stand in this order; FITTED)
    bool IsNull() const { return m_00 ? false : true; }
#endif
    // Lets go of its object. FITTED: the program calls it, and why its compiler does not take it in is not known.
    void Reset()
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
    T *FUN_00493180() const;       // (obj157 holds a copy of it: 00493180)
    T *operator->() const { return m_00; }
    T *Get() const { return m_00; }
#if VERSION > 8
#ifndef COUNTED_NULL_FIRST
    bool IsNull() const { return m_00 ? false : true; }
#endif
#else
    bool IsNull() const { return m_00 == 0; }
#endif
    T *m_00;
    long *m_04;
};

class Class_0052ce80;       // a session's wrapper
class Class_0052ce90;       // a player's wrapper
class Class_0052d6f0;       // a connection
class Class_0052d700;       // a session
class Class_0052d710;       // a player
typedef Counted<Class_0052ce90> Handle_00417640;
typedef Counted<Class_0052d700> Handle_00442bc0;
typedef Counted<Class_0052d710> Handle_00442bf0;
typedef Counted<Class_0052d6f0> Handle_00442c70;
typedef Counted<Class_0052ce80> Handle_00442ca0;

#endif
