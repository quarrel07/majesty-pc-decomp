// What src/game/units/VehicleDesc.cpp reads in its precompiled part in Majesty Gold HD 1.5.2.28: the map of ids. Its constructor and destructor stand behind the text's functions there. After "rw/tvmap.h".
#ifndef OBJ_00415540_H
#define OBJ_00415540_H
class Class_Stream_004c0dc0;
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // a structure of its own (its temporary is cleared: 004203f0); its name is ours
#if VERSION > 8
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, IdLess_v1522> {
#endif
public:
    IdMap_004c1700() {}
    ~IdMap_004c1700() {}
    void FUN_004c1c60(const IdMap_004c1700 &o);
    void FUN_004c1700(Class_Stream_004c0dc0 *s);
    void FUN_004c17c0(Class_Stream_004c0dc0 *s);
};
#endif
