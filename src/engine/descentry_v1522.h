// What the files of the record lists (GE_SoundPhaseIDDescList.cpp to GE_WeaponDescList.cpp) read and set through inline functions in 1.5.2.28-gog. The functions are
// defined behind the file's own text (descentry_v1522_inl.h): Visual C++ 2008 compiles a function that calls an inline function it has not seen yet after all
// others of the file, and that is the order the program has. That they are defined there is INFERRED from the order; the names are ours.
#if VERSION > 8 && PROGRAM_OF_9 == 2     // (the editor has no GplFunction in front of these files, but this copy)
#define DescEntry_v1522 Class_005a07f0
#define Kind GetDispersion
#else
#define DescEntry_v1522 GplFunction     // (a getter of +08 by the name that finished files have: the program has no place left for another)
#define Kind Id
#endif
class DescEntry_v1522 {
public:
    int Kind() const;
    int m_00[2];
    int m_08;
};
