// What the program of 2018 has in front of the maps' header, inside the precompiled part. FITTED: some container of another kind of value is asked for first.
// The allocators that the file asks for in front of the shared std::allocator<_Aux_cont>::allocate() wait for it a round, those behind it do not.
#ifndef OBJ_00485C60_ASK_H
#define OBJ_00485C60_ASK_H
#include <vector>
#if VERSION > 8
inline void AskFirst_v1522() { std::vector<int> a; }
#else
inline void AskIds_v1522() { std::vector<unsigned long> a; }
#endif
#endif
