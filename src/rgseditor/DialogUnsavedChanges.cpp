#include "stdafx.h"
#include "rgseditor/resource.h"
#include "rgseditor/DialogUnsavedChanges.h"

IMPLEMENT_DYNAMIC(DialogUnsavedChanges, CDialog)

// FUNCTION v902 0x00406810
DialogUnsavedChanges::DialogUnsavedChanges(CWnd* pParent)
    : CDialog(DialogUnsavedChanges::IDD, pParent)
{
}

// FUNCTION v902 0x00406830
DialogUnsavedChanges::~DialogUnsavedChanges()
{
}

// FUNCTION v902 0x00406870
void DialogUnsavedChanges::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(DialogUnsavedChanges, CDialog)
END_MESSAGE_MAP()
