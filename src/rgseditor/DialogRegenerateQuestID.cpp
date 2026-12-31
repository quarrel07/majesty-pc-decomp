#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/questdata.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogRegenerateQuestID.h"

// FUNCTION v902 0x004370e0
DialogRegenerateQuestID::DialogRegenerateQuestID(CWnd* pParent)
    : CDialog(DialogRegenerateQuestID::IDD, pParent)
{
}

// FUNCTION v902 0x00437180
void DialogRegenerateQuestID::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(DialogRegenerateQuestID, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x004370d0
BOOL DialogRegenerateQuestID::OnInitDialog()
{
    CDialog::OnInitDialog();
    return TRUE;
}
