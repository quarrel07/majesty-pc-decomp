#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/questdata.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogSaveOrNot.h"

// FUNCTION v902 0x004371a0
DialogSaveOrNot::DialogSaveOrNot(CWnd* pParent)
    : CDialog(DialogSaveOrNot::IDD, pParent)
{
    m_strText = _T("");
}

// FUNCTION v902 0x004372a0
const CYString& DialogSaveOrNot::GetName() const
{
    return m_strName;
}

// FUNCTION v902 0x004372b0
void DialogSaveOrNot::SetName(const CYString& strName)
{
    m_strName = strName;
}

// FUNCTION v902 0x00437310
void DialogSaveOrNot::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Text(pDX, IDC_TEXT, m_strText);
}

BEGIN_MESSAGE_MAP(DialogSaveOrNot, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x004372d0
BOOL DialogSaveOrNot::OnInitDialog()
{
    CDialog::OnInitDialog();
    UpdateData(FALSE);
    return TRUE;
}
