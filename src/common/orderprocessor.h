// The orders' handler, from 1.0.0.26 on: one object, made on first use, which also makes the orders. Its handlers stand in
// the files of the orders.
#ifndef ORDERPROCESSOR_H
#define ORDERPROCESSOR_H
struct OrderHandler;
class OrderEntry;

class Class_Unit;
struct Point2;
struct Point3;
struct Pos_v26_00599070;
class UnitObj;
class Unit_00495e60;
class Unit_00496850;
class Unit_00496a00;
class Unit_00498720;
class Unit_00498bd0;
class Unit_0058c960;
class Unit_v26_0059d5f0;
class GE_OrderProcessor {
public:
    GE_OrderProcessor();
    virtual ~GE_OrderProcessor();
    virtual void v26_01();
    virtual void Load(OrderHandler *handlers);
    virtual OrderEntry *Create(unsigned type);
    // one handler for each kind of order; the names count the slots
    virtual bool FUN_v26_0059dd20(Class_Unit *, int, int, Class_Unit *, Point2, int, int);
    virtual bool FUN_v26_0056bda0(Class_Unit *, int, int, Class_Unit *, Point2, int, int);
    virtual void v26_07();
    virtual bool FUN_v26_0059d5f0(Unit_v26_0059d5f0 *, Unit_v26_0059d5f0 *, int, int);
    virtual void v26_09();
    virtual void v26_0a();
    virtual void v26_0b();
    virtual void v26_0c();
    virtual bool FUN_v26_0059c890(Class_Unit *, Point2, int, int, unsigned int);
    virtual bool FUN_v26_0059c0b0(Class_Unit *, Class_Unit *, int, int, int, int);
    virtual bool FUN_v26_0059c240(Class_Unit *, int, unsigned int, Class_Unit *, int, int);
    virtual bool FUN_v26_00570d80(UnitObj *, Point2, int, unsigned int);
    virtual bool FUN_v26_00570c50(UnitObj *, Point3, int, unsigned int);
    virtual bool FUN_v26_0059b8d0(Class_Unit *, Class_Unit *, Point2, int, int);
    virtual bool FUN_v26_0059b820(Class_Unit *, Class_Unit *, Point3, int, int);
    virtual bool FUN_v26_0059b6d0(Class_Unit *, Class_Unit *, Class_Unit *, int, int);
    virtual bool FUN_v26_0059b200(UnitObj *, Point2, int, UnitObj *, int, int);
    virtual bool FUN_v26_0059a250(Class_Unit *, Class_Unit *, Class_Unit *, int, int);
    virtual bool FUN_v26_0059a110(Class_Unit *, Class_Unit *, Point2, int, int);
    virtual bool FUN_v26_00599c80(Class_Unit *, Class_Unit *, Point3, int, int);
    virtual bool FUN_v26_00599260(Unit_0058c960 *, int, Pos_v26_00599070, int, int, int, int, Unit_0058c960 *, int, int, int);
    virtual bool v26_1a(class Unit_00581a70 *u, int target, int d, int e, int text, unsigned f);
#if VERSION > 8
    char m_04[0x18];
#else
    char m_04[0x10];
#endif
};
#endif
