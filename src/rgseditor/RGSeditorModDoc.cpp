#include "stdafx.h"
#include "rgseditor/checkedstring.h"
#include <strstream>
#include <intrin.h>          // FITTED: 31,252 bytes or more of inline functions stand here in the program, behind the string streams and in front of the game's; which header has them is NOT KNOWN
#include "rgseditor/gamestreams.h"
#define HELD_V1522
#include "common/modfiles_v1522.h"
#include "rgseditor/mainid.h"
#include "rgseditor/RGSeditorModDoc.h"
#include "rgseditor/ProjectView.h"

IMPLEMENT_DYNCREATE(CRGSeditorModDoc, CRGSeditorDoc)

// FUNCTION v902 0x00416780
CRGSeditorModDoc::CRGSeditorModDoc()
    : m_definition(NULL)
{
    m_kind = 1;
}

// FUNCTION v902 0x004167a0
CRGSeditorModDoc::~CRGSeditorModDoc()
{
}

// FUNCTION v902 0x00416900
BOOL CRGSeditorModDoc::OnNewDocument()
{
    if (!CDocument::OnNewDocument())
        return FALSE;

    delete m_definition;
    m_definition = NULL;

    GUID id;
    UuidCreate(&id);
    m_definition = new Modding::Definition(id, 0x406c6552);
    {
        CYString name("My Mod");
        m_definition->FUN_v1522_00535a50(name, -1);
    }
    {
        CYString text("My Mod Does This");
        m_definition->FUN_v1522_00535ee0("Short", text, -1);
    }
    {
        CYString text("A description of My Mod");
        m_definition->FUN_v1522_00535ee0("Long", text, -1);
    }

    POSITION pos = GetFirstViewPosition();
    CView* view = GetNextView(pos);
    if (view)
        view->Invalidate();
    return TRUE;
}

// FUNCTION v902 0x004167d0
BOOL CRGSeditorModDoc::OnOpenDocument(LPCTSTR lpszPathName)
{
    if (!CDocument::OnOpenDocument(lpszPathName))
        return FALSE;
    return TRUE;
}

// FUNCTION v902 0x00416ad0
void CRGSeditorModDoc::Serialize(CArchive& ar)
{
    if (ar.IsStoring())
    {
        POSITION pos = GetFirstViewPosition();
        while (pos != NULL)
        {
            CView* view = GetNextView(pos);
            if (view && view->IsKindOf(RUNTIME_CLASS(CProjectView)))
                ((CProjectView*)view)->Save();
        }

        bool xml = false;
        CString name = ar.GetFile()->GetFileName();
        int dot = name.ReverseFind('.');
        if (dot != -1)
        {
            CString extension = name.Right(name.GetLength() - dot);
            if (extension.CompareNoCase(".mmxml") == 0)
                xml = true;
        }

        if (m_definition && xml)
        {
            std::ostrstream text;
            Class_004c0630 out(&text);
            m_definition->File()->FUN_v1522_004f8d20(&out);
            ar.Write(text.str(), text.pcount());
        }
    }
    else
    {
        int size = (int)ar.GetFile()->GetLength();
        char* text = new char[size];
        ar.Read(text, size);

        delete m_definition;
        m_definition = NULL;

        bool read = false;
        CString name = ar.GetFile()->GetFileName();
        int dot = name.ReverseFind('.');
        if (dot != -1)
        {
            CString extension = name.Right(name.GetLength() - dot);
            if (extension.CompareNoCase(".mmxml") == 0)
            {
                ModFile* file = new ModFile;
                file->AddRef();
                if (file->FUN_v1522_004f9ec0(text, size, CYString(ar.GetFile()->GetFilePath())))
                {
                    const CyXml::Element* element = file->FUN_v1522_004f9100("Mod", 0);
                    GUID id;
                    if (!element->IsNull() && file->FUN_v1522_004f91a0(element, &id))
                    {
                        m_definition = new Modding::Definition(id, file);
                        read = true;
                    }
                }
                file->Release();
                delete[] text;
            }
        }
        if (!read)
            AfxThrowArchiveException(CArchiveException::genericException);
    }
}

// FUNCTION v902 0x004167f0
Modding::Definition* CRGSeditorModDoc::GetDefinition()
{
    return m_definition;
}
