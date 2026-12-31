// The classes of src/game/app/NameGenerator.cpp.
#ifndef OBJ_004B2430_H
#define OBJ_004B2430_H

class Stream_004b37c0;

// The generator itself (another object file); the members used here.
class NameGeneratorIMP {
public:
    virtual ~NameGeneratorIMP();
    void FUN_004b3060(int seed);
    unsigned long FUN_004b34e0();
    int FUN_004b35c0(int a);
    void FUN_004b36a0();
    void FUN_004b37c0(Stream_004b37c0 *s);
    void FUN_004b37f0(Stream_004b37c0 *s);
};

// The object the creation functions hang on (see KeyboardControllerIMP.cpp).
class Class_004b0560 {
public:
    NameGeneratorIMP *FUN_004b0880(unsigned id0, unsigned id1, int seed);
    NameGeneratorIMP *FUN_004b0900(unsigned id0, unsigned id1, unsigned id2, int seed);
};
Class_004b0560 *FUNA_004b0560();

// The handle the game holds: owns one generator and deletes it with its virtual destructor.
class NameGenerator {
public:
#if VERSION > 8
    NameGenerator() { m_04 = 0; }               // (nothing calls it. LIKELY: with it the program's order of the functions comes out)
    NameGenerator(unsigned id0, unsigned id1, int seed);
    NameGenerator(unsigned id0, unsigned id1, unsigned id2, int seed);
    void Set(NameGeneratorIMP *p);
#else
    NameGenerator(unsigned id0, unsigned id1, int seed) { m_04 = FUNA_004b0560()->FUN_004b0880(id0, id1, seed); }
    NameGenerator(unsigned id0, unsigned id1, unsigned id2, int seed)
    {
        m_04 = FUNA_004b0560()->FUN_004b0900(id0, id1, id2, seed);
    }
#endif
    virtual ~NameGenerator();
    unsigned long FUN_004b23b0();
    int FUN_004b23c0(int a);
    void FUN_004b23d0(Stream_004b37c0 *s);
    void FUN_004b23e0(Stream_004b37c0 *s);
    void FUN_004b23f0();
    void FUN_004b2420(int seed);
    NameGeneratorIMP *m_04;
};

#endif
