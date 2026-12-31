// The element of src/rgs/RGSDistributionPattern.cpp's list in 1.5.2.28-gog, in a header of its own: its operator!= comes behind the templates' members
// there, where the precompiled part's functions stand.
#ifndef OBJ_005A2700_H
#define OBJ_005A2700_H

// (its constructors, destructor and assignment are in another object file)
class Class_005a4640 {
public:
    bool operator==(const Class_005a4640 &o) const;
    bool operator!=(const Class_005a4640 &o) const { return !(*this == o); }
    Class_005a4640();
    Class_005a4640(const Class_005a4640 &o);
    virtual ~Class_005a4640();
    Class_005a4640 &operator=(const Class_005a4640 &o);
    int FUN_005ac000();
    int FUN_005abfe0();
    int FUN_005a48b0();
    void FUN_005abff0(int v);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    int v26_18;
};

#endif
