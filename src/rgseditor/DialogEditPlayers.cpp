#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogEditPlayers.h"
#include "rgseditor/DialogSelectForce.h"

// FUNCTION v902 0x0042d4a0
DialogEditPlayers::DialogEditPlayers(CWnd* pParent)
    : CDialog(DialogEditPlayers::IDD, pParent)
{
    m_nGold = 0;
    m_nCrystals = 0;
    m_strName = _T("");
    m_bInUse = FALSE;
}

// FUNCTION v902 0x0042dec0
void DialogEditPlayers::OnClickedAdd()
{
    StorePlayer(m_nPlayer);
    DialogSelectForce dialog(this);
    dialog.SetQuest(m_quest);
    dialog.SetPlayer(m_nPlayer);
    if (dialog.DoModal() == IDOK && m_quest.FUN_0049f930() > 0)
    {
        m_quest = dialog.GetQuest();
        ShowPlayer();
    }
}

// FUNCTION v902 0x0042df90
void DialogEditPlayers::OnClickedRemove()
{
    CListBox* pForces = dynamic_cast<CListBox*>(GetDlgItem(IDC_FORCE_LIST));
    pForces->DeleteString(pForces->GetCurSel());
    StorePlayer(m_nPlayer);
    ShowPlayer();
}

// FUNCTION v902 0x0042d390
void DialogEditPlayers::SetQuest(const Class_0049fb90& quest)
{
    m_quest = quest;
}

// FUNCTION v902 0x0042d3a0
Class_0049fb90& DialogEditPlayers::GetQuest()
{
    return m_quest;
}

// FUNCTION v902 0x0042d620
void DialogEditPlayers::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_ADD_FORCE, m_buttonAdd);
    DDX_Control(pDX, IDC_REMOVE_FORCE, m_buttonRemove);
    DDX_Control(pDX, IDC_PLAYER_NAME, m_editName);
    DDX_Control(pDX, IDC_PLAYER, m_comboPlayer);
    DDX_Control(pDX, IDC_FORCE_LIST, m_listForces);
    DDX_Control(pDX, IDC_IN_USE, m_checkInUse);
    DDX_Control(pDX, IDC_CRYSTALS, m_editCrystals);
    DDX_Control(pDX, IDC_GOLD, m_editGold);
    DDX_Text(pDX, IDC_GOLD, m_nGold);
    DDV_MinMaxInt(pDX, m_nGold, 0, 9999999);
    DDX_Text(pDX, IDC_CRYSTALS, m_nCrystals);
    DDV_MinMaxInt(pDX, m_nCrystals, 0, 999999);
    DDX_Text(pDX, IDC_PLAYER_NAME, m_strName);
    DDX_Check(pDX, IDC_IN_USE, m_bInUse);
}

BEGIN_MESSAGE_MAP(DialogEditPlayers, CDialog)
    ON_CBN_SELENDOK(IDC_PLAYER, OnSelendokPlayer)
    ON_BN_CLICKED(IDC_ADD_FORCE, OnClickedAdd)
    ON_BN_CLICKED(IDC_REMOVE_FORCE, OnClickedRemove)
    ON_BN_CLICKED(IDC_IN_USE, OnClickedInUse)
    ON_EN_CHANGE(IDC_PLAYER_NAME, OnChangeName)
END_MESSAGE_MAP()

// FUNCTION v902 0x0042d3b0
void DialogEditPlayers::OnChangeName()
{
    UpdateData(TRUE);
    RGSPlayer* pPlayer = m_quest.FUN_0049eba0(m_nPlayer);
    CYString strName((LPCTSTR)m_strName);
    ((RGSPlayerName_v1522*)pPlayer)->FUN_005ab510(strName);
}

// FUNCTION v902 0x0042d730
void DialogEditPlayers::StorePlayer(int nNext)
{
    UpdateData(TRUE);
    RGSPlayer* pPlayer = m_quest.FUN_0049eba0(m_nPlayer);
    CEdit* pName = dynamic_cast<CEdit*>(GetDlgItem(IDC_PLAYER_NAME));
    CEdit* pGold = dynamic_cast<CEdit*>(GetDlgItem(IDC_GOLD));
    CEdit* pCrystals = dynamic_cast<CEdit*>(GetDlgItem(IDC_CRYSTALS));
    CListBox* pForces = dynamic_cast<CListBox*>(GetDlgItem(IDC_FORCE_LIST));
    if (m_nPlayer == 0 || m_bInUse)
    {
        pPlayer->FUN_005ab8c0(1);
        pPlayer->FUN_005ab880(m_nGold);
        pPlayer->FUN_005ab890(m_nCrystals);
        char szName[256];
        sprintf(szName, "%s", m_strName);
        SET_NAME(pPlayer, szName);
        pPlayer->FUN_005abd20();
        int nCount = pForces->GetCount();
        for (int i = 0; i < nCount; i++)
            pPlayer->FUN_005ab560(pForces->GetItemData(i));
    }
    else
    {
        pPlayer->FUN_005ab8c0(0);
        pPlayer->FUN_005ab880(0);
        pPlayer->FUN_005ab890(0);
        SET_NAME(pPlayer, "not in use");
        pPlayer->FUN_005abd20();
    }
    m_nPlayer = nNext;
}

// FUNCTION v902 0x0042d9a0
void DialogEditPlayers::ShowPlayer()
{
    CComboBox* pPlayers = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PLAYER));
    RGSPlayer& player = (RGSPlayer&)m_quest.FUN_v1522_004e7f60(m_nPlayer);
    RGSLayoutPattern* pForce = m_quest.Force();
    pPlayers->SetCurSel(m_nPlayer);
    CEdit* pName = dynamic_cast<CEdit*>(GetDlgItem(IDC_PLAYER_NAME));
    CEdit* pGold = dynamic_cast<CEdit*>(GetDlgItem(IDC_GOLD));
    CEdit* pCrystals = dynamic_cast<CEdit*>(GetDlgItem(IDC_CRYSTALS));
    CListBox* pForces = dynamic_cast<CListBox*>(GetDlgItem(IDC_FORCE_LIST));
    CButton* pAdd = dynamic_cast<CButton*>(GetDlgItem(IDC_ADD_FORCE));
    CButton* pRemove = dynamic_cast<CButton*>(GetDlgItem(IDC_REMOVE_FORCE));
    CButton* pInUse = dynamic_cast<CButton*>(GetDlgItem(IDC_IN_USE));
    if (m_nPlayer != 0 && m_nPlayer != 7 && !player.FUN_005ab8d0())
    {
        m_nGold = 0;
        m_nCrystals = 0;
        m_strName = "Not in Use";
        m_bInUse = FALSE;
        pName->EnableWindow(FALSE);
        pGold->EnableWindow(FALSE);
        pCrystals->EnableWindow(FALSE);
        pForces->EnableWindow(FALSE);
        pAdd->EnableWindow(FALSE);
        pRemove->EnableWindow(FALSE);
        pInUse->EnableWindow(TRUE);
        pForces->ResetContent();
    }
    else
    {
        pName->EnableWindow(TRUE);
        pGold->EnableWindow(TRUE);
        pCrystals->EnableWindow(TRUE);
        pForces->EnableWindow(TRUE);
        pAdd->EnableWindow(m_quest.FUN_0049f930() > 0);
        pRemove->EnableWindow(m_listForces.GetCount() > 0);
        pInUse->EnableWindow(TRUE);
        pForces->ResetContent();
        for (int i = 0; i < player.Count(); i++)
        {
            int nForce = player.FUN_005ab6f0(i);
            if (pForce->FUN_005a3690() > nForce)
            {
                char szName[256];
                RGSLayoutPattern* pPattern = GetQuest().FUN_0049ff50(NODE(pForce->FUN_005a3bd0(nForce)).FUN_005ac000());
                sprintf(szName, "%s", pPattern->FUN_005a4c90().data());
                int nItem = pForces->AddString(szName);
                if (nItem >= 0)
                    pForces->SetItemData(nItem, nForce);
            }
        }
        m_nGold = player.FUN_005ab8a0();
        m_nCrystals = player.FUN_005ab8b0();
        m_strName = player.FUN_005ab4f0().data();
        m_bInUse = TRUE;
    }
    if (m_nPlayer == 0)
        pInUse->EnableWindow(FALSE);
    if (m_nPlayer == 7)
    {
        pInUse->EnableWindow(FALSE);
        pGold->EnableWindow(FALSE);
        pCrystals->EnableWindow(FALSE);
    }
    UpdateData(FALSE);
}

// FUNCTION v902 0x0042ddb0
void DialogEditPlayers::SelectPlayer(int nPlayer)
{
    m_nPlayer = nPlayer;
    ShowPlayer();
}

// FUNCTION v902 0x0042ddd0
void DialogEditPlayers::OnClickedInUse()
{
    UpdateData(TRUE);
    RGSPlayer* pPlayer = m_quest.FUN_0049eba0(m_nPlayer);
    if (m_bInUse)
        pPlayer->FUN_005ab8c0(1);
    else
        pPlayer->FUN_005ab8c0(0);
    ShowPlayer();
}

// FUNCTION v902 0x0042de20
void DialogEditPlayers::OnOK()
{
    StorePlayer(m_nPlayer);
    CDialog::OnOK();
}

// FUNCTION v902 0x0042de40
void DialogEditPlayers::OnSelendokPlayer()
{
    CComboBox* pPlayers = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PLAYER));
    int nPlayer = pPlayers->GetCurSel();
    if (nPlayer != m_nPlayer)
    {
        StorePlayer(m_nPlayer);
        m_nPlayer = nPlayer;
        ShowPlayer();
    }
}

// FUNCTION v902 0x0042dea0
BOOL DialogEditPlayers::OnInitDialog()
{
    CDialog::OnInitDialog();
    SelectPlayer(0);
    return TRUE;
}
