#ifndef OBJ_00405980_H
#define OBJ_00405980_H

// The script values' common base, and the value that refers to an agent (its members are in the program).
struct Coord_005cf0c0;
class GplAgentRef;
class GplBoolean;
class GplCoord;
class GplFloat;
class GplFunction;
class GplInteger;
class GplList;
class GplString;
class GplTypeList;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;
#else
    virtual void v1(void *ctx, int op);
#endif
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(GplType *o) = 0;
    virtual GplType *v6(GplType *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(class Arg_0057c800 *a);
#endif
#if VERSION > 8
    virtual int v8(class Arg_0057c800 *a);
#else
    virtual void v8(class Arg_0057c800 *a);
#endif
    virtual int &v9();
    virtual bool &v10();
    virtual CYString &v11();
    virtual GplTypeList &v12();
    virtual float &v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual GplFunction &v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
};
#if VERSION > 8
// The script's function that runs: its name.
class GplFunction : public GplType {
public:
    virtual ~GplFunction();
    virtual void v1(void *ctx, int op);
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    GplFunction *This_v1522() { return this; }
    CYString *Text() const { return m_08; }
    CYString *m_08;
    char v1522_0c[0x4c];
};
#endif
class GplAgentRef : public GplType {
public:
    GplAgentRef(int id);
    ~GplAgentRef() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual void v7(const CYString &s);
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(class Arg_0057c800 *a);
#endif
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#if VERSION > 8
    virtual GplAgentRef &v22() { return *this; }
#endif
    int m_08;
    void *m_0c;
};

#endif
