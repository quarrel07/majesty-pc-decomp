// Length between two waves of the templates, for GameStart.cpp in 1.5.2.24 (FITTED: what stood there is not known, and it left no code).
// The compiler takes the members of class templates wave by wave, and inside a wave in the order in which the classes were completed. GplString's functions and two getters stand
// in the third wave, between the iterators' constructors (<xutility>) and the first function of the map's tree: a function of about this length was compiled there.
#ifndef ROOM_V1524_H
#define ROOM_V1524_H
#define TEN_V1524(x) x x x x x x x x x x
template <class T> struct Room_v1524 {
 static void Go(int n) { TEN_V1524(TEN_V1524(n = 1; n = 1; n = 1; n = 1;)) TEN_V1524(n = 1;) }
};
#undef TEN_V1524
typedef char Size_v1524[sizeof(Room_v1524<int>)];       // (completes the class here, in front of the tree)
// N steps down to it: each is one wave (imported and forced inline: no copies).
template <int N, class T> struct Down_v1524 { __declspec(dllimport) static __forceinline void Go() { Down_v1524<N - 1, T>::Go(); } };
template <class T> struct Down_v1524<0, T> { __declspec(dllimport) static __forceinline void Go() { Room_v1524<T>::Go(0); } };
#endif
