// What stands in front of the end of the precompiled part of 1.5.2.28's src/game/debug/GplDebugView.cpp (by the order of the functions); the older versions read the same classes in the .cpp file.
class Class_00533030 {          // the mouse cursor object
public:
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void FUN_00533030(int a, int b);
};
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_0c;
    // FUNCTION v1522 0x004048d0
    Class_00533030 *Cursor() const { return m_0c; }        // (its name is ours)
};
// FITTED: the program's std::swap of the map's erase stands behind Cursor, so something in the precompiled part asks for it first; what it is, is NOT KNOWN. Nothing calls this.
inline void Swap_v1522(char &a, char &b) { std::swap(a, b); }
