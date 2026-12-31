#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/questdata.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x0041e160
DialogCannotDelete::DialogCannotDelete(CWnd* pParent)
    : CDialog(DialogCannotDelete::IDD, pParent)
{
}

// FUNCTION v902 0x0041d5e0
void DialogCannotDelete::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_USERS, m_listUsers);
}

BEGIN_MESSAGE_MAP(DialogCannotDelete, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x0041de40
BOOL DialogCannotDelete::OnInitDialog()
{
    CDialog::OnInitDialog();
    CListBox* pList = dynamic_cast<CListBox*>(GetDlgItem(IDC_USERS));
    for (unsigned int i = 0; i < m_users.entries(); i++)
        pList->AddString(m_users[i].data());
    return TRUE;
}

// FUNCTION v902 0x0041e270
void DialogCannotDelete::SetUsers(NameList users)
{
    m_users = users;
}
