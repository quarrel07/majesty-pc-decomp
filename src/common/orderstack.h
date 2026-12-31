// A unit's stack of orders as its orders see it, from 1.0.0.26 on (src/engine/OrderStack.cpp has the class): what were the functions
// 00554a80, 00554af0 and 00554ba0 are its own virtual functions there.
#ifndef ORDERSTACK_H
#define ORDERSTACK_H
class OrderStackView {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void Call(void *order, void *call, int when);
    virtual void Abort(void *order);
    virtual void Finish(void *order);
    virtual void Step(void *order);
};
#if VERSION > 8                         // (the program of 2018 has no copy of these three: they are written out)
#define FUN_00554a80(u, s, order) ((OrderStackView *)(s))->Abort(order)
#define FUN_00554a30(u, s, order, call, when) ((OrderStackView *)(s))->Call(order, call, when)
#define FUN_00554af0(u, s, order) ((OrderStackView *)(s))->Finish(order)
#else
template <class U, class S> inline void FUN_00554a80(U, S s, void *order) { ((OrderStackView *)s)->Abort(order); }
template <class U, class S> inline void FUN_00554a30(U, S s, void *order, void *call, int when) { ((OrderStackView *)s)->Call(order, call, when); }
template <class U, class S> inline void FUN_00554af0(U, S s, void *order) { ((OrderStackView *)s)->Finish(order); }
#endif
#endif
