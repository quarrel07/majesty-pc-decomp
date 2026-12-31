#include "stdafx.h"
#include "rgseditor/RGSeditorDoc.h"

IMPLEMENT_DYNCREATE(CRGSeditorDoc, CDocument)

BEGIN_MESSAGE_MAP(CRGSeditorDoc, CDocument)
END_MESSAGE_MAP()

// FUNCTION v902 0x00416490
CRGSeditorDoc::CRGSeditorDoc()
    : m_kind(0)
{
}

// FUNCTION v902 0x004164b0
CRGSeditorDoc::~CRGSeditorDoc()
{
}
