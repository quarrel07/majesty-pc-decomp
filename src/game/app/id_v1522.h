// A code of four characters as an object. LIKELY in a header of the precompiled part: the functions that read one are compiled a round
// later than their neighbors. The names are ours.
#ifndef ID_V1522_H
#define ID_V1522_H
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct QuestId_v1522 {          // (the editor keeps the copy of QuestData.cpp, 00456c50)
    QuestId_v1522(unsigned long tag) : m_00(tag) {}
    unsigned long m_00;
};
#define ID_OF(tag) ((const Id_v1522 &)(const QuestId_v1522 &)QuestId_v1522(tag))
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
class Unit_00540ce0;
class Class_0045e5a0 {          // made from a number by the name the finished files have for this constructor: they want LINK to keep one copy
public:
    Class_0045e5a0(Unit_00540ce0 *tag) : m_00((unsigned long)tag) {}
    unsigned long m_00;
};
#define ID_OF(tag) ((const Id_v1522 &)(const Class_0045e5a0 &)Class_0045e5a0((Unit_00540ce0 *)(tag)))
#endif
struct Id_v1522 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline operator unsigned long() const { return m_00; }       // (FITTED: the editor has no copy of it)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#ifdef ID_V1522_BELOW       // (the body stands in the file, for the order of the functions: src/game/app/MapSetup.cpp)
    operator unsigned long() const;
#else
    operator unsigned long() const { return m_00; }
#endif
#endif
    unsigned long m_00;
};
#endif
