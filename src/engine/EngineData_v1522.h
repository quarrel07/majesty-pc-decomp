// The settings of src/engine/EngineData.cpp in the program of 2018: its header.
#ifndef OBJ_00533B70_V1522_H
#define OBJ_00533B70_V1522_H
#include <vector>
#include "common/filelist.h"
inline FileEntry_v26 &GE_FilenameList::At(int i) { return files(i); }
class Value_00533ed0 {
public:
    CYString &FUN_00533ff0();
    void *m_00;
};
// A node of the tree of settings (CyXmlElement.cpp).
namespace CyXml {
class Element {
public:
    virtual ~Element();
    virtual bool V1();
    virtual bool V2(Element *child) = 0;
    virtual std::vector<Element *> *V3() = 0;
    virtual const std::vector<Element *> *V3() const = 0;
    Value_00533ed0 &Value() { return m_10; }
    Element *FUN_00535250(const char *name, int skip);
    CYString m_04;
    Value_00533ed0 m_10;
};
}
#define Class_005340b0 CyXml::Element       // (its name in the program: src/engine/CyXmlElement.cpp)
#endif
