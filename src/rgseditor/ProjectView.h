#pragma once

class CRGSeditorDoc;
class CYString;
class CProjectViewPropertyGrid;
class NamedLists;
class PathList;
class QuestDefinition;
namespace Modding { class Definition; }

// what an entry of the grid stands for (the data of its property)
enum ProjectItem
{
    ITEM_QUEST = 0x10000,
    ITEM_INIT_FUNCTION,
    ITEM_MAP_SIZE,
    ITEM_SEED,
    ITEM_DIFFICULTY,
    ITEM_DEFINITION = 0x20000,
    ITEM_GUID,
    ITEM_DISPLAY_NAME,
    ITEM_SHORT_DESCRIPTION,
    ITEM_LONG_DESCRIPTION,
    ITEM_DATA_SET,
    ITEM_LOAD = 0x30000,
    ITEM_DESCRIPTIONS,
    ITEM_BYTECODE,
    ITEM_BINARY,
    ITEM_STRINGS,
    ITEM_QUEST_TEMPLATE,
    ITEM_CONSTANTS,
    ITEM_FILE = 0x30008,
    ITEM_TARGET,
    ITEM_SOURCE,
    ITEM_ENTRY
};

// the kinds of files that can be added
enum ProjectFile
{
    FILE_DESCRIPTION,
    FILE_ENTRY,
    FILE_BINARY,
    FILE_STRINGS,
    FILE_QUEST_TEMPLATE,
    FILE_CONSTANTS,
    FILE_GPL,
    FILE_TARGET,
    FILE_SOURCE
};

// the project's view: what the definition of a quest or of a mod says, as a grid of properties
void __cdecl FUN_v902_0040bd20(const PathList& files);      // hands the files to the compiler

class CProjectView : public CView
{
    DECLARE_DYNCREATE(CProjectView)

public:
    CProjectView();
    virtual ~CProjectView();

    CRGSeditorDoc* GetDocument() const;
    void SetChanged(bool changed);

    void Save();
    void Compile();
    bool CanCompile();

    virtual void OnDraw(CDC* pDC);
    virtual void OnInitialUpdate();

protected:
    CMFCPropertyGridProperty* AddFile(CMFCPropertyGridProperty* parent, int kind, const char* file);
    bool HasFile(CMFCPropertyGridProperty* parent, const char* file);
    void MakeProperties();
    CMFCPropertyGridProperty* Find(DWORD_PTR item);
    void SetText(DWORD_PTR item, const char* text);
    void SetNumber(DWORD_PTR item, int number);
    bool GetText(DWORD_PTR item, CYString& text, bool keep);
    bool GetNumber(DWORD_PTR item, int& number, bool keep);
    void SetFiles(DWORD_PTR item, int kind, const PathList& files);
    void SetTargets(DWORD_PTR item, int kind, const PathList& files, const NamedLists& targets);
    bool GetFiles(CMFCPropertyGridProperty* parent, int kind, PathList& files, bool keep);
    bool GetFiles(DWORD_PTR item, int kind, PathList& files, bool keep);
    bool GetTargets(DWORD_PTR item, int kind, PathList& files, NamedLists& targets, bool keep);
    void SaveValues();
    void LoadValues();
    void CompileFiles(const PathList& files);

    virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
    virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
    virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

    afx_msg void OnContextMenu(CWnd* pWnd, CPoint point);
    afx_msg void OnFilePrintPreview();
    afx_msg void OnAddFile();
    afx_msg void OnRemoveAll();
    afx_msg void OnCompileTargets();
    afx_msg void OnRemoveFile();
    afx_msg void OnAddSource();
    afx_msg void OnRemoveEntry();
    afx_msg void OnCompileEntry();
    DECLARE_MESSAGE_MAP()

    CProjectViewPropertyGrid* m_grid;
    CMFCPropertyGridProperty* m_selected;       // what the menu was opened on
    bool m_made;                                // the grid exists
    bool m_filled;                              // it has its properties
    bool m_changed;
    bool m_loaded;
    int m_kind;                                 // the kind of document the properties are for
};
