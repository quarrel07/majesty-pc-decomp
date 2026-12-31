// The handle of a name generator, for NameGeneratorManager.cpp in 2018 (its inline constructor stands at the end of the first round there).
#pragma once
class Class_Stream_004c0dc0;
class NameGeneratorIMP;

// The object the creation functions hang on (see KeyboardControllerIMP.cpp).
class Class_004b0560 {
public:
    NameGeneratorIMP *FUN_004b0980(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed);
};
Class_004b0560 *FUNA_004b0560();

// The handle the game holds: owns one generator and deletes it with its virtual destructor (see NameGenerator.cpp).
class NameGenerator {
public:
    NameGenerator(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed)
    {
        m_04 = FUNA_004b0560()->FUN_004b0980(id0, id1, id2, id3, seed);
    }
    virtual ~NameGenerator();
    unsigned long FUN_004b23b0();
    int FUN_004b23c0(int a);
    void FUN_004b23d0(Class_Stream_004c0dc0 *s);
    void FUN_004b23e0(Class_Stream_004c0dc0 *s);
    void FUN_004b2420(int seed);
    NameGeneratorIMP *m_04;
};
