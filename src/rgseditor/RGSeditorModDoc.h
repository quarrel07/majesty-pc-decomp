#pragma once

#include "rgseditor/RGSeditorDoc.h"

namespace Modding { class Definition; }

// a mod: the .mmxml file
class CRGSeditorModDoc : public CRGSeditorDoc
{
protected:
    CRGSeditorModDoc();
    DECLARE_DYNCREATE(CRGSeditorModDoc)

public:
    virtual ~CRGSeditorModDoc();

    virtual BOOL OnNewDocument();
    virtual BOOL OnOpenDocument(LPCTSTR lpszPathName);
    virtual void Serialize(CArchive& ar);

    Modding::Definition* GetDefinition();

    Modding::Definition* m_definition;
};
