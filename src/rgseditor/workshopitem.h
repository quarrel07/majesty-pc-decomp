// What the editor keeps of a thing in the Workshop (a .mswproj file): the names are ours.
#pragma once
#include <list>
#include <utility>
#include "rgseditor/checkedstring.h"

struct WorkshopTag
{
    WorkshopTag(const WorkshopTag& tag) : m_name(tag.m_name), m_description(tag.m_description) {}
    WorkshopTag(const char* name, const char* description) : m_name(name), m_description(description) {}

    CYString m_name;
    CYString m_description;
};

struct WorkshopText                             // the title and the description in one language
{
    WorkshopText();
    ~WorkshopText();

    CYString m_language;
    CYString m_title;
    CYString m_description;
};


class WorkshopItem
{
public:
    WorkshopItem();
    ~WorkshopItem();

    int Visibility() const { return m_visibility; }
    const CYString& Folder() const { return m_folder; }
    const CYString& Preview() const { return m_preview; }
    const CYString& Path() const { return m_path; }
    unsigned __int64 Id() const { return m_id; }
    void SetId(unsigned __int64 id) { m_id = id; }

    void New();
    bool FUN_v902_0041c530(const CYString& path);               // reads the file
    bool Load(const char* text, int size, const CYString& path);
    bool FUN_v902_0041c210(class Class_004c0630& out);                          // writes the file

    void FUN_v902_00419ca0(int visibility);
    const std::list<CYString>& FUN_v902_00419d90();                                   // the tags
    unsigned int TagCount() const;
    void FUN_v902_00419da0(const CYString& folder);
    void FUN_v902_00419df0(const CYString& path);
    void FUN_v902_00419e40(const CYString& preview);
    const CYString& FUN_v902_0041ade0(const char* language) const;              // the title
    const CYString& FUN_v902_0041adf0(const char* language) const;              // the description
    void FUN_v902_0041beb0(const CYString& title, const char* language);
    void FUN_v902_0041bf10(const CYString& description, const char* language);
    bool FUN_v902_0041ae00(const CYString& tag) const;                          // whether it has it
    void FUN_v902_0041b300(const CYString& tag);                                // adds it
    void FUN_v902_0041bf70(const CYString& tag);                                // takes it away
    const char* FUN_v902_0041aea0() const;                                      // the language
    static const std::list<WorkshopTag>& FUN_v902_0041b3d0();     // the tags that there are

private:
#ifdef WORKSHOP_TREE                             // (for the class's own file; the others know the tree by other names, or not at all)
    CyXml::Element* Root();
    const CyXml::Element* Root() const;
    CyXml::Element* AddNode(CyXml::Element* parent, const char* name);
    CyXml::Element* NodeFor(CyXml::Element* parent, const char* name);
    const CyXml::Element* FindNode(const CyXml::Element* parent, const char* name) const;
    const CyXml::Element* FindNode(const CyXml::Element* parent, const char* name, const CYString& text) const;
    const CyXml::Element* FindNode(const CyXml::Element* parent, const char* name, int skip) const;
    void RemoveNode(CyXml::Element* parent, const char* name, const CYString& text);
    const WorkshopText& Text(const char* language) const;
    WorkshopText& TextFor(const char* language);
    void Read();
    void Write();
#endif

    int m_visibility;
    CYString m_folder;
    CYString m_preview;
    bool m_changed;
    std::list<WorkshopText> m_texts;
    CYString m_path;
    CYString m_48;
    std::list<CYString> m_tags;
#ifdef WORKSHOP_TREE
    CyXml::Element* m_root;
#else
    void* m_root;
#endif
    unsigned __int64 m_id;
};
