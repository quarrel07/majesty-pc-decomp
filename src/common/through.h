// A pointer or a value read through a small inline function: Visual C++ 2008 then reads it before the arguments of the call and keeps the
// address of the member apart, as the program of 2018 does where its classes have such functions. The forms below are FITTED: which reads go through one.
#ifndef THROUGH_H
#define THROUGH_H
template <class T> inline T *Through(T *p) { return p; }
#if VERSION > 8
class Class_Stream_004c0dc0;            // (the type the files take where only the order of the functions asks for the call: one copy for them all)
#endif
template <class T> inline T ValueOf(T v) { return v; }
#if VERSION > 8
template <class T> inline T Kept(T v) { if (v) return v; return 0; }     // a value read here and now: not put off to its use, as ValueOf's is
#endif
struct Kind_v1522 { char m_00[0x24]; unsigned m_24; unsigned Get() const { return m_24; } };     // the member at 58h of a thing; its kind
#define KindOf(p) (((Kind_v1522 *)((char *)(p) + 0x58))->Get())
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// The scripts' compiler has no free place for a copy of Through(): there the library's small template at 00406cd0 is asked for instead (no code; FITTED, as Through() is).
#include <xutility>
#define Through(p) ((0 ? (void)std::_Iter_random(*(int *const *)0, *(int *const *)0) : (void)0), (p))
#elif PROGRAM_OF_9 == 2
// FITTED: the editor has no place for the copy of Through. There the call is a question that makes no code, for a function that stands behind
// and that the program has anyway; a file may name another one (THROUGH_ASK) in front of this header.
#ifndef THROUGH_ASK
#define THROUGH_ASK std::_Iter_random(*(const char ***)0, *(const char ***)0)
#endif
#define Through(p) (false ? (void)THROUGH_ASK : (void)0, (p))
#endif
#endif
#endif
