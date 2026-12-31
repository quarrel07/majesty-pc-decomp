#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogSelectForce.h"

// FUNCTION v902 0x00437390
DialogSelectForce::DialogSelectForce(CWnd* pParent)
    : CDialog(DialogSelectForce::IDD, pParent), m_nPlayer(0)
{
    m_strPlayer = _T("");
}

// FUNCTION v902 0x00437460
void DialogSelectForce::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_FORCE_LIST, m_listForces);
    DDX_Text(pDX, IDC_PLAYER_NAME, m_strPlayer);
}

BEGIN_MESSAGE_MAP(DialogSelectForce, CDialog)
    ON_LBN_DBLCLK(IDC_FORCE_LIST, OnDblclkForces)
    ON_BN_CLICKED(IDOK, OnClickedOK)
END_MESSAGE_MAP()

// FUNCTION v902 0x00437340
const Class_0049fb90& DialogSelectForce::GetQuest() const
{
    return m_quest;
}

// FUNCTION v902 0x00437350
void DialogSelectForce::SetQuest(const Class_0049fb90& quest)
{
    m_quest = quest;
}

// FUNCTION v902 0x00437360
void DialogSelectForce::SetPlayer(int nPlayer)
{
    m_nPlayer = nPlayer;
}

// FUNCTION v902 0x00437490
void DialogSelectForce::FillForces()
{
    CListBox* pList = dynamic_cast<CListBox*>(GetDlgItem(IDC_FORCE_LIST));
    pList->ResetContent();
    int nTab = (4 * 173u) / LOWORD(GetDialogBaseUnits());
    pList->SetTabStops(nTab);

    RGSLayoutPattern* pForce = m_quest.Force();
    CYString strOwner;
    for (int i = 0; i < pForce->FUN_005a3690(); i++)
    {
        int nOwner = m_quest.FUN_0049ee30(i);
        RGSLayoutPattern* pPattern = m_quest.FUN_0049ff50(NODE(pForce->FUN_005a3bd0(i)).FUN_005ac000());
        if (nOwner == -1)
            strOwner = "No Owner";
        else
            strOwner = ((RGSPlayer&)m_quest.FUN_v1522_004e7f60(nOwner)).FUN_005ab4f0();
        char szText[256];
        sprintf(szText, "%s\t%s", pPattern->FUN_005a4c90().data(), strOwner.data());
        int nItem = pList->AddString(szText);
        if (nItem >= 0)
            pList->SetItemData(nItem, i);
    }
}

// FUNCTION v902 0x00437660
BOOL DialogSelectForce::OnInitDialog()
{
    CDialog::OnInitDialog();
    m_strPlayer = ((RGSPlayer&)m_quest.FUN_v1522_004e7f60(m_nPlayer)).FUN_005ab4f0().data();
    FillForces();
    UpdateData(FALSE);
    return TRUE;
}

// FUNCTION v902 0x004376b0
void DialogSelectForce::OnDblclkForces()
{
    CListBox* pList = dynamic_cast<CListBox*>(GetDlgItem(IDC_FORCE_LIST));
    if (pList->GetCurSel() >= 0)
    {
        int nForce = pList->GetItemData(pList->GetCurSel());
        int nOwner = m_quest.FUN_0049ee30(nForce);
        if (nOwner != m_nPlayer)
        {
            if (nOwner != -1)
            {
                RGSPlayer* pOwner = m_quest.FUN_0049eba0(nOwner);
                pOwner->FUN_005ab800(nForce);
            }
            RGSPlayer* pPlayer = m_quest.FUN_0049eba0(m_nPlayer);
            pPlayer->FUN_005ab560(nForce);
            FillForces();
        }
    }
}

// FUNCTION v902 0x00437760
void DialogSelectForce::OnClickedOK()
{
    OnDblclkForces();
    OnOK();
}
