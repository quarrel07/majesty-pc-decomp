// 1.5.2.24: Held_v1522_00411df0 (src/game/debug/GplDebugView_Profiler_v1522.h) as a plain class. FITTED: the function (00411d80) is numbered among the inline functions of the precompiled part there, by the
// length of the headers in front of it, not among the templates. Whose it is, is NOT KNOWN.
#ifndef HELD_V1524_H
#define HELD_V1524_H
class GplTapeStoreContainer;
template <class T> struct Held_v1522_00411df0;
template <> struct Held_v1522_00411df0<GplTapeStoreContainer> {
    GplTapeStoreContainer *operator->() const { return m; }
    GplTapeStoreContainer *m;
};
#endif
