#pragma once

// what the documents of quests and of mods have in common
class CRGSeditorDoc : public CDocument
{
protected:
    CRGSeditorDoc();
    DECLARE_DYNCREATE(CRGSeditorDoc)

public:
    virtual ~CRGSeditorDoc();

    int GetKind() const { return m_kind; }
    int m_kind;             // 0: a quest, 1: a mod

protected:
    DECLARE_MESSAGE_MAP()
};
