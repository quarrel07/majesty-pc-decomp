// The parts of the game that the editor's application starts and ends, and calls at every idle moment. The names are those of src/, where there are any.
#pragma once
#include <list>
#include <set>
#include "common/nameless_v1522.h"
#ifdef HELD_V1522
#define FILEHANDLES_V1512_H                 // (modfiles_v1522.h declares the function that returns the file system)
#define FILES ((CYFileSystem *)FUN_v1512_005019f0())
#endif
#include "common/platformfiles_v1512.h"

#ifndef HELD_V1522                          // (modfiles_v1522.h has them as the members of a class)
namespace CyXml {
class Element;
class ElementTag;
}
#endif
class FileSystem_v1512;
class Class_004da910;
class Texts;

class Class_004dba30 {                      // the input
public:
    Class_004dba30();
    virtual ~Class_004dba30();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    int m_04[15];
};
class Class_004dc8d0 {
public:
    virtual ~Class_004dc8d0();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c(int a);
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual int vf_68(int a, int b, const CYString &text, int c, int d);     // shows a message
};
class Class_00584a20 {                      // where the drawing goes
public:
    Class_00584a20(Class_004da910 *a, Class_004da910 *b, const Class_004da910 *c);
    virtual ~Class_00584a20();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual Class_004da910 *v38();
    virtual void v3c(Class_004da910 *to);
    int m_04[8];
};
class Texts {
public:
    Texts();
    ~Texts();
    int m_00[24];
};
class Class_v902_0044ed60 {                 // the data of the game
public:
    virtual ~Class_v902_0044ed60();
    virtual void vf_04();
    virtual void vf_08(int a);
    bool FUN_v902_0044d280();
    bool FUN_v902_0044eab0();
};

class Mgr_004ca8e0 {                        // the archives; only what is called here has its arguments
public:
    virtual ~Mgr_004ca8e0();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual int v70(const CYString &path);
};

// a template (LIKELY): only so does the tree's _Init come one wave of instances after its _Make_iter, as in the program; the name is made up
template <class T> class NameSetOf : public std::set<T, NameLess_v1522<T> > {
public:
    NameSetOf(const NameLess_v1522<T> &less = NameLess_v1522<T>()) : std::set<T, NameLess_v1522<T> >(less) {}
};
typedef NameSetOf<CYString> NameSet;

extern int g_v902_0061e244;                 // debug
extern int g_v902_0061e39c;
extern CYString g_v902_0061dea0;            // the .ini file
extern CYString gAR_00698c84;               // the CD's folder
extern Class_00584a20 *g_v902_0061de60;

void FUN_v1512_00501a10(FileSystem_v1512 *files);
void FUN_004de450(Class_004dc8d0 *o);
bool FUN_v902_00419250();                   // starts Steam
void FUN_v902_00419260();
bool FUN_v902_00419280();                   // Steam runs
void FUN_v902_00447a50();
std::list<CYString> *FUN_v1512_00594a90();
const CYString &FUN_v902_00447790();
const CYString &FUN_v1512_005d7d90(const CYString &name, CYString *to);
const CYString &FUN_v902_00447e20(const CYString &name, CYString *to);
void FUN_v1512_005d7dd0(const CYString &path);
Mgr_004ca8e0 *FUN_004ca8e0();
void FUN_004ca9e0(Mgr_004ca8e0 *o);
int FUN_v902_00446e90(int file);
int FUN_v26_004a6190(const CYString &path);
void FUN_v902_00505dc0(Texts *texts);
void FUN_v1522_00661330();
Class_v902_0044ed60 *FUN_v902_0044ed60();
CyXml::ElementTag *FUN_00538370();
void FUN_v26_0054a410(CyXml::Element *element, std::set<CYString, NameLess_v1522<CYString> > *names);
void FUN_005332f0(std::set<CYString, NameLess_v1522<CYString> > *skip, std::list<CYString> *folders);
Class_004dba30 *FUN_004dc7d0();
Class_004dc8d0 *FUN_004de410();
void FUN_v902_004903b0(Class_00584a20 *o);
int FUN_004f0ab0(unsigned flags, int mode);
class Class_Gfx_004d8af0 *FUN_004d8bb0();
int FUN_004d9040(int a);
int FUN_004d9050(int a);
int FUN_004f35e0(int a);
bool FUN_00413fa0();
void FUN_v902_004488d0();
void FUN_v902_004909b0();
void FUN_v902_004909e0();
void FUN_v902_00447320();
void FUN_v902_0044ccd0();
void FUN_v1522_00538e90();
void FUN_004de480();
int LogWrite_004bb4c0(int code, char *format, ...);
