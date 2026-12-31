#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/questdata.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogDelete.h"

// FUNCTION v902 0x0041ed10
DialogDelete::DialogDelete(CWnd* pParent)
    : CDialog(DialogDelete::IDD, pParent)
{
}

// FUNCTION v902 0x0041ee20
void DialogDelete::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_NAME, m_editName);
}

BEGIN_MESSAGE_MAP(DialogDelete, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x0041ecc0
BOOL DialogDelete::OnInitDialog()
{
    CDialog::OnInitDialog();
    CEdit* pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_NAME));
    pEdit->SetWindowText(m_strName.data());
    return TRUE;
}

// FUNCTION v902 0x0041ed00
void DialogDelete::SetName(const CYString& strName)
{
    m_strName = strName;
}
