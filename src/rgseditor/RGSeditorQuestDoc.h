#pragma once

#include "rgseditor/RGSeditorDoc.h"

class Class_0049fb90;
class Class_005b4630;
class IsoGameView;
class QuestDefinition;

// a quest: the .mqxml file, with its template (.q) and its constants (.rgs)
class CRGSeditorQuestDoc : public CRGSeditorDoc
{
protected:
    CRGSeditorQuestDoc();
    DECLARE_DYNCREATE(CRGSeditorQuestDoc)

public:
    virtual ~CRGSeditorQuestDoc();

    virtual void DeleteContents();
    virtual BOOL OnNewDocument();
    virtual BOOL OnOpenDocument(LPCTSTR lpszPathName);
    virtual void Serialize(CArchive& ar);

    Class_0049fb90* GetQuest();
    QuestDefinition* GetDefinition();
    Class_005b4630* GetStandardConstants(unsigned long kind);
    BOOL MakeMap();
    IsoGameView* GetView() const { return m_view; }

    QuestDefinition* m_definition;
    Class_0049fb90* m_quest;
    IsoGameView* m_view;

    static int s_count;                 // how many there are; the last one takes the standard constants with it
};
