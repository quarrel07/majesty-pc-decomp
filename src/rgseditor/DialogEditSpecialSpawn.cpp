#include "stdafx.h"
#include <string>
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/gamedesc.h"
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditSpecialSpawn.h"
#include <complex>        // FITTED, both: the program has this much more text of inline functions in front (the order of its functions needs it); which headers it is, is not known
#include <dvec.h>

const int MOST_SELECTED = 1000;

BEGIN_MESSAGE_MAP(DialogEditSpecialSpawn, CDialog)
    ON_BN_CLICKED(IDC_SPAWN_CLEAR, &DialogEditSpecialSpawn::OnClear)
    ON_BN_CLICKED(IDC_SPAWN_REMOVE, &DialogEditSpecialSpawn::OnRemove)
    ON_BN_CLICKED(IDC_SPAWN_ADD, &DialogEditSpecialSpawn::OnAdd)
END_MESSAGE_MAP()

// FUNCTION v902 0x004010e0
void DialogEditSpecialSpawn::OnCancel()
{
    CDialog::OnCancel();
}

// FUNCTION v902 0x004010f0
void DialogEditSpecialSpawn::OnOK()
{
    CDialog::OnOK();
}

// FUNCTION v902 0x00401780
DialogEditSpecialSpawn::DialogEditSpecialSpawn(CWnd* pParent)
    : CDialog(DialogEditSpecialSpawn::IDD, pParent)
{
    m_strText = "";
}

// FUNCTION v902 0x004015c0
void DialogEditSpecialSpawn::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_SPAWN_TEXT, m_edit74);
    DDX_Control(pDX, IDC_SPAWN_LIST, m_listSpawn);
    DDX_Control(pDX, IDC_SPAWN_MONSTERS, m_listMonsters);
    DDX_Text(pDX, IDC_SPAWN_TEXT, m_strText);
}

// FUNCTION v902 0x00401c10
void DialogEditSpecialSpawn::ShowSpawn()
{
    CListBox* pSpawn = dynamic_cast<CListBox*>(GetDlgItem(IDC_SPAWN_LIST));
    pSpawn->ResetContent();
    CYString strName;
    for (size_t i = 0; i < m_lair.m_54.length(); i++)
    {
        int nTag = m_lair.m_54[i];
        GameDescData* pDesc = g_006fa8b4->Rec(nTag);
        if (pDesc)
        {
            {
                CYString strCopy(pDesc->m_10);
                strName = strCopy;
            }
            int nNew = pSpawn->AddString(strName.data());
            if (nNew >= 0)
                pSpawn->SetItemData(nNew, nTag);
        }
    }
}

// FUNCTION v902 0x00401d30
void DialogEditSpecialSpawn::OnClear()
{
    RWTValVector<int>& spawn = m_lair.GetSpawn();
    RWTValVector<int> none;
    spawn = none;
    ShowSpawn();
}

// One number of a selection. Its empty constructor makes the program hold 00401100 and the compiler's helper for arrays (00401560); the name is made up.
struct Picked
{
    // FUNCTION v902 0x00401100
    Picked() {}
    int v;
};

// FUNCTION v902 0x00401d90
void DialogEditSpecialSpawn::OnRemove()
{
    CListBox* pSpawn = dynamic_cast<CListBox*>(GetDlgItem(IDC_SPAWN_LIST));
    RWTValVector<int> left;
    Picked selected[MOST_SELECTED];
    int nSelected = pSpawn->GetSelItems(MOST_SELECTED, &selected[0].v);
    int nLeft = 0;
    left.reshape(m_lair.m_54.length() - nSelected);
    for (size_t i = 0; i < m_lair.m_54.length(); i++)
    {
        int nTag = pSpawn->GetItemData(i);
        bool bRemoved = false;
        for (int j = 0; j < nSelected; j++)
        {
            if (selected[j].v != -1 && pSpawn->GetItemData(selected[j].v) == nTag)
            {
                bRemoved = true;
                selected[j].v = -1;
            }
        }
        if (!bRemoved)
        {
            left[nLeft] = nTag;
            nLeft++;
        }
    }
    m_lair.m_54 = left;
    pSpawn->SetSel(-1, FALSE);
    ShowSpawn();
}

// FUNCTION v902 0x00401f30
void DialogEditSpecialSpawn::OnAdd()
{
    CListBox* pMonsters = dynamic_cast<CListBox*>(GetDlgItem(IDC_SPAWN_MONSTERS));
    int nBefore = m_lair.m_54.length();
    Picked selected[MOST_SELECTED];
    int nSelected = pMonsters->GetSelItems(MOST_SELECTED, &selected[0].v);
    m_lair.m_54.reshape(nSelected + nBefore);
    for (int i = 0; i < nSelected; i++)
        m_lair.m_54[i + nBefore] = pMonsters->GetItemData(selected[i].v);
    pMonsters->SetSel(-1, FALSE);
    CListBox* pSpawn = dynamic_cast<CListBox*>(GetDlgItem(IDC_SPAWN_LIST));
    pSpawn->SetSel(-1, FALSE);
    ShowSpawn();
}

// FUNCTION v902 0x00402050
BOOL DialogEditSpecialSpawn::OnInitDialog()
{
    CDialog::OnInitDialog();
    CYString strName;
    CListBox* pMonsters = dynamic_cast<CListBox*>(GetDlgItem(IDC_SPAWN_MONSTERS));
    for (GameDescList::Map::iterator it = g_006fa8b4->First(); it != g_006fa8b4->EndRec(); ++it)
    {
        GameDescData* pDesc = (*it).second;
        if (pDesc->GetType() == 3 && ((int*)pDesc->m_14)[35] == 5)
        {
            int nTag = pDesc->GetTag();
            {
                CYString strCopy(pDesc->m_10);
                strName = strCopy;
            }
            int nNew = pMonsters->AddString(strName.data());
            if (nNew >= 0)
                pMonsters->SetItemData(nNew, nTag);
        }
    }
    ShowSpawn();
    return TRUE;
}

// Copies of functions that other files have, too.
// AT v902 0x004016b0 ?_Key@?$_Tree@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@KAABKPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@2@@Z
// AT v902 0x004016c0 ?_Lbound@?$_Tree@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@2@ABK@Z
// AT v902 0x004019c0 ??0iterator@?$_Tree@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@2@PBV12@@Z
// AT v902 0x004019f0 ?begin@?$_Tree@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@QAE?AViterator@12@XZ
