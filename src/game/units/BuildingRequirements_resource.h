// A piece of the precompiled part of BuildingRequirements.cpp (this version only), in a header of its own for the place of
// First among the libraries' functions (FITTED).
#define Resource_v1512 Rec80_0053b360      // (026's name for a getter of +0c: LINK keeps the first copy, and this is it)
struct Resource_v1512 {
    char m_pad[0xc];
    int m_0c;                               // how many bytes it has
    int First() const;
};

// FUNCTION v1522 0x0043ec70
inline int Resource_v1512::First() const { return m_0c; }
