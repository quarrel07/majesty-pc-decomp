#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
// FITTED: the compiler sorts functions by the amount of text in front of them. CSliderCtrl's functions are in the right place only with 473,397 to 486,668 bytes more in front, both headers together; which gave them is NOT KNOWN
#include <dvec.h>
#include <strsafe.h>
#include "rgseditor/mainid.h"
#include "rgseditor/gamedesc.h"
#include "rgseditor/DialogEditSpecialSpawn.h"
#include "rgseditor/DialogEditLairs.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);       // prints into it

// FUNCTION v902 0x00426430
void DialogEditLairs::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_LAIR_ARTIFICE4, m_editArtifice4);
    DDX_Control(pDX, IDC_LAIR_ARTIFICE3, m_editArtifice3);
    DDX_Control(pDX, IDC_LAIR_ARTIFICE2, m_editArtifice2);
    DDX_Control(pDX, IDC_LAIR_ARTIFICE1, m_editArtifice1);
    DDX_Control(pDX, IDC_LAIR_BUILDING, m_comboBuilding);
    DDX_Control(pDX, IDC_LAIR_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_LAIR_WEIGHT4, m_sliderWeight4);
    DDX_Control(pDX, IDC_LAIR_WEIGHT3, m_sliderWeight3);
    DDX_Control(pDX, IDC_LAIR_WEIGHT2, m_sliderWeight2);
    DDX_Control(pDX, IDC_LAIR_WEIGHT1, m_sliderWeight1);
    DDX_Control(pDX, IDC_LAIR_MONSTER4, m_comboMonster4);
    DDX_Control(pDX, IDC_LAIR_MONSTER3, m_comboMonster3);
    DDX_Control(pDX, IDC_LAIR_MONSTER2, m_comboMonster2);
    DDX_Control(pDX, IDC_LAIR_MONSTER1, m_comboMonster1);
    DDX_Text(pDX, IDC_LAIR_DISPERSION, m_nDispersion);
    DDV_MinMaxLong(pDX, m_nDispersion, 0, 99999);
    DDX_Text(pDX, IDC_LAIR_HIT_POINTS, m_nHitPoints);
    DDV_MinMaxLong(pDX, m_nHitPoints, 0, 99999);
    DDX_Text(pDX, IDC_LAIR_SPAWN_RATE, m_nSpawnRate);
    DDV_MinMaxLong(pDX, m_nSpawnRate, 0, 999999);
    DDX_Text(pDX, IDC_LAIR_DIFFICULTY, m_nDifficulty);
    DDV_MinMaxLong(pDX, m_nDifficulty, 0, 10);
    DDX_Text(pDX, IDC_LAIR_HISTORY, m_nHistory);
    DDV_MinMaxInt(pDX, m_nHistory, 0, 9999);
    DDX_Text(pDX, IDC_LAIR_ARTIFICE1, m_nArtifice1);
    DDV_MinMaxInt(pDX, m_nArtifice1, 0, 1000);
    DDX_Text(pDX, IDC_LAIR_ARTIFICE2, m_nArtifice2);
    DDV_MinMaxInt(pDX, m_nArtifice2, 0, 1000);
    DDX_Text(pDX, IDC_LAIR_ARTIFICE3, m_nArtifice3);
    DDV_MinMaxInt(pDX, m_nArtifice3, 0, 1000);
    DDX_Text(pDX, IDC_LAIR_ARTIFICE4, m_nArtifice4);
    DDV_MinMaxInt(pDX, m_nArtifice4, 0, 1000);
    DDX_Text(pDX, IDC_LAIR_PERCENT1, m_nPercent1);
    DDX_Text(pDX, IDC_LAIR_PERCENT2, m_nPercent2);
    DDX_Text(pDX, IDC_LAIR_PERCENT3, m_nPercent3);
    DDX_Text(pDX, IDC_LAIR_PERCENT4, m_nPercent4);
    DDX_Control(pDX, IDC_LAIR_HIT_POINTS, m_editHitPoints);
    DDX_Control(pDX, IDC_LAIR_SPAWN_RATE, m_editSpawnRate);
    DDX_Control(pDX, IDC_LAIR_DISPERSION, m_editDispersion);
    DDX_Control(pDX, IDC_LAIR_DIFFICULTY, m_editDifficulty);
    DDX_Control(pDX, IDC_LAIR_HISTORY, m_editHistory);
    DDX_Control(pDX, IDC_LAIR_SPECIAL, m_buttonSpecial);
    DDX_Control(pDX, IDC_LAIR_OVERRIDE, m_buttonOverride);
}

// FUNCTION v902 0x00428be0
DialogEditLairs::DialogEditLairs(CWnd* pParent)
    : CDialog(DialogEditLairs::IDD, pParent)
    , m_nFirst(0)
    , m_pToolTip(NULL)
{
    m_nDispersion = 0;
    m_nHitPoints = 0;
    m_nSpawnRate = 0;
    m_nDifficulty = 0;
    m_nHistory = 0;
    m_nArtifice1 = 0;
    m_nArtifice2 = 0;
    m_nArtifice3 = 0;
    m_nArtifice4 = 0;
    m_nPercent1 = 0;
    m_nPercent2 = 0;
    m_nPercent3 = 0;
    m_nPercent4 = 0;
}

BEGIN_MESSAGE_MAP(DialogEditLairs, CDialog)
    ON_CBN_SELENDOK(IDC_LAIR_PATTERN, OnSelendokPattern)
    ON_CBN_SELENDOK(IDC_LAIR_BUILDING, OnSelendokBuilding)
    ON_BN_CLICKED(IDC_LAIR_SPECIAL, OnClickedSpecial)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LAIR_WEIGHT2, OnReleasedcaptureWeight)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LAIR_WEIGHT1, OnReleasedcaptureWeight)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LAIR_WEIGHT3, OnReleasedcaptureWeight)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LAIR_WEIGHT4, OnReleasedcaptureWeight)
    ON_BN_CLICKED(IDC_LAIR_OVERRIDE, OnClickedOverride)
END_MESSAGE_MAP()

// FUNCTION v902 0x004289b0
DialogEditLairs::~DialogEditLairs()
{
    delete m_pToolTip;
}

// FUNCTION v902 0x004261b0
const LairMap& DialogEditLairs::GetLairs() const
{
    return m_lairs;
}

// FUNCTION v902 0x00428ba0
void DialogEditLairs::SetLairs(const LairMap& lairs)
{
    m_lairs = lairs;
}

// FUNCTION v902 0x004261c0
void DialogEditLairs::SetPattern(const RGSLayoutPattern& pattern)
{
    m_pattern = pattern;
}

// FUNCTION v902 0x00426730
BOOL DialogEditLairs::PreTranslateMessage(MSG* pMsg)
{
    if (m_pToolTip != NULL)
        m_pToolTip->RelayEvent(pMsg);
    return CDialog::PreTranslateMessage(pMsg);
}

// FUNCTION v902 0x00427490
void DialogEditLairs::StoreLair()
{
    CComboBox* pBuildings = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_BUILDING));
    UpdateData(TRUE);
    if (m_nBuilding != -1)
    {
        int nKey = m_nPattern * 1000 + m_nBuilding;
        if (m_lairs.contains(nKey))
        {
            Class_005a07f0& lair = m_lairs[nKey];
            lair.SetDispersion(m_nDispersion);
            lair.SetHitPoints(m_nHitPoints);
            lair.SetSpawnRate(m_nSpawnRate);
            lair.SetDifficulty(m_nDifficulty);
            lair.SetHistory(m_nHistory);
            RGSDistributionPattern* pMonsters = lair.FUN_005a0b80();
            pMonsters->FUN_005a2520();
            CString strName;
            int* pArtifice;
            for (int i = 1; i <= 4; i++)
            {
                CComboBox* pMonster = NULL;
                CSliderCtrl* pWeight = NULL;
                switch (i)
                {
                case 1:
                    pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER1));
                    pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT1));
                    pArtifice = &m_nArtifice1;
                    break;
                case 2:
                    pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER2));
                    pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT2));
                    pArtifice = &m_nArtifice2;
                    break;
                case 3:
                    pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER3));
                    pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT3));
                    pArtifice = &m_nArtifice3;
                    break;
                case 4:
                    pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER4));
                    pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT4));
                    pArtifice = &m_nArtifice4;
                    break;
                }
                if (pMonster->GetCurSel() != 0)
                {
                    unsigned int nMonster = pMonster->GetItemData(pMonster->GetCurSel());
                    int nWeight = pWeight->GetPos();
                    RGSDistNode node(nMonster, 0, 0, (void*)nWeight, 1);
                    node.SetArtifice(*pArtifice);
                    pMonsters->FUN_005a1d60((const Class_005a4640&)node);
                }
            }
        }
    }
}

// FUNCTION v902 0x004277d0
void DialogEditLairs::ShowLair()
{
    RGSDistributionPattern none;
    int nKey = -1;
    if (m_nBuilding != -1)
        nKey = m_nPattern * 1000 + m_nBuilding;
    Class_005a07f0 lair;
    RGSDistributionPattern monsters;
    int nMonsters = 0;
    if (m_lairs.contains(nKey))
    {
        lair = m_lairs[nKey];
        monsters = *lair.FUN_005a0b80();
        nMonsters = monsters.FUN_005a24f0();
        m_nDispersion = lair.GetDispersion();
        m_nHitPoints = lair.GetHitPoints();
        m_nSpawnRate = lair.GetSpawnRate();
        m_nDifficulty = lair.GetDifficulty();
        m_nHistory = lair.GetHistory();
        m_comboMonster1.EnableWindow(TRUE);
        m_comboMonster2.EnableWindow(TRUE);
        m_comboMonster3.EnableWindow(TRUE);
        m_comboMonster4.EnableWindow(TRUE);
        m_sliderWeight1.EnableWindow(TRUE);
        m_sliderWeight2.EnableWindow(TRUE);
        m_sliderWeight3.EnableWindow(TRUE);
        m_sliderWeight4.EnableWindow(TRUE);
        m_editArtifice1.EnableWindow(TRUE);
        m_editArtifice2.EnableWindow(TRUE);
        m_editArtifice3.EnableWindow(TRUE);
        m_editArtifice4.EnableWindow(TRUE);
        m_editHitPoints.EnableWindow(TRUE);
        m_editSpawnRate.EnableWindow(TRUE);
        m_editDispersion.EnableWindow(TRUE);
        m_editDifficulty.EnableWindow(TRUE);
        m_editHistory.EnableWindow(TRUE);
        m_buttonSpecial.EnableWindow(TRUE);
        m_buttonOverride.SetCheck(1);
    }
    else
    {
        m_comboMonster1.EnableWindow(FALSE);
        m_comboMonster2.EnableWindow(FALSE);
        m_comboMonster3.EnableWindow(FALSE);
        m_comboMonster4.EnableWindow(FALSE);
        m_sliderWeight1.EnableWindow(FALSE);
        m_sliderWeight2.EnableWindow(FALSE);
        m_sliderWeight3.EnableWindow(FALSE);
        m_sliderWeight4.EnableWindow(FALSE);
        m_editArtifice1.EnableWindow(FALSE);
        m_editArtifice2.EnableWindow(FALSE);
        m_editArtifice3.EnableWindow(FALSE);
        m_editArtifice4.EnableWindow(FALSE);
        m_editHitPoints.EnableWindow(FALSE);
        m_editSpawnRate.EnableWindow(FALSE);
        m_editDispersion.EnableWindow(FALSE);
        m_editDifficulty.EnableWindow(FALSE);
        m_editHistory.EnableWindow(FALSE);
        m_buttonSpecial.EnableWindow(FALSE);
        m_buttonOverride.SetCheck(0);
        m_nDispersion = 0;
        m_nHitPoints = 0;
        m_nSpawnRate = 0;
        m_nDifficulty = 0;
        m_nHistory = 0;
    }
    int* pArtifice;
    int* pPercent;
    for (int i = 1; i <= 4; i++)
    {
        CComboBox* pMonster = NULL;
        CSliderCtrl* pWeight = NULL;
        switch (i)
        {
        case 1:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER1));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT1));
            pArtifice = &m_nArtifice1;
            pPercent = &m_nPercent1;
            break;
        case 2:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER2));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT2));
            pArtifice = &m_nArtifice2;
            pPercent = &m_nPercent2;
            break;
        case 3:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER3));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT3));
            pArtifice = &m_nArtifice3;
            pPercent = &m_nPercent3;
            break;
        case 4:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER4));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT4));
            pArtifice = &m_nArtifice4;
            pPercent = &m_nPercent4;
            break;
        }
        if (nMonsters != 0)
        {
            RGSDistNode node((const RGSDistNode&)*monsters.Node_v1522(i - 1));
            unsigned int nMonster = node.FUN_005ac000();
            int nSelect = 0;
            for (int j = 0; j < pMonster->GetCount(); j++)
            {
                if (nMonster == pMonster->GetItemData(j))
                    nSelect = j;
            }
            pMonster->SetCurSel(nSelect);
            if (nSelect != 0)
                pWeight->SetPos((int)node.FUN_005abfe0());
            else
                pWeight->SetPos(0);
            nMonsters--;
            *pArtifice = node.GetArtifice();
            *pPercent = monsters.FUN_v26_005bd660(i - 1);
        }
        else
        {
            pMonster->SetCurSel(m_nNone);
            pWeight->SetPos(0);
            *pArtifice = 0;
            *pPercent = 0;
        }
    }
    UpdateData(FALSE);
}

// FUNCTION v902 0x00427ea0
void DialogEditLairs::SelectPattern(int nPattern)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_PATTERN));
    pPatterns->SetCurSel(nPattern);
    CComboBox* pBuildings = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_BUILDING));
    pBuildings->ResetContent();
    RGSLayoutPattern* pPattern = m_quest.FUN_0049ff50(((RGSLayoutNode*)m_pattern.Node_v1522_0053fdd0(nPattern))->FUN_005ac000());
    CYString strText;
    bool bBuilding = false;
    for (int i = 0; i < pPattern->FUN_005a3690(); i++)
    {
        GameDescData* pDesc = g_006fa8b4->Rec(NODE(pPattern->FUN_005a3bd0(i)).FUN_005ac000());
        if (pDesc != NULL && pDesc->m_08 == 2)
        {
            bBuilding = true;
            FUN_v26_004d3a90(&strText, "%d - %s", i, pDesc->m_10->data());
            int nNew = pBuildings->AddString(strText.data());
            if (nNew >= 0)
                pBuildings->SetItemData(nNew, i);
        }
    }
    if (bBuilding)
    {
        m_buttonOverride.EnableWindow(TRUE);
    }
    else
    {
        int nNew = pBuildings->AddString("none");
        if (nNew >= 0)
            pBuildings->SetItemData(nNew, (DWORD)-1);
        m_buttonOverride.EnableWindow(FALSE);
    }
    pBuildings->SetCurSel(0);
    m_nBuilding = pBuildings->GetItemData(0);
    ShowLair();
}

// FUNCTION v902 0x00428090
void DialogEditLairs::FillPatterns(int nPattern)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_PATTERN));
    pPatterns->ResetContent();
    for (int i = 0; i < m_pattern.FUN_005a3690(); i++)
    {
        RGSLayoutNode* pNode = (RGSLayoutNode*)m_pattern.Node_v1522_0053fdd0(i);
        CYString strText;
        FUN_v26_004d3a90(&strText, "%d - %s", i, pNode->FUN_005ace30().data());
        int nNew = pPatterns->AddString(strText.data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pNode->FUN_005ac000());
    }
    m_nPattern = nPattern;
    m_nBuilding = -1;
    SelectPattern(nPattern);
}

// FUNCTION v902 0x004281e0
BOOL DialogEditLairs::OnInitDialog()
{
    CDialog::OnInitDialog();

    m_pToolTip = new CToolTipCtrl;
    if (!m_pToolTip->Create(this))
    {
        delete m_pToolTip;
    }
    else
    {
        m_pToolTip->SetMaxTipWidth(400);
        m_pToolTip->AddTool(&m_comboPattern, "The Unit Pattern that is being edited.  The pattern must contain a building to have Lair data.");
        m_pToolTip->AddTool(&m_comboBuilding, "The Lair building that can have its data overridden.");
        m_pToolTip->AddTool(&m_buttonOverride, "If checked, default Lair data value will be overridden by what is defined here.");
        m_pToolTip->AddTool(&m_editHitPoints, "The maximum hit points given to the Lair.  If 0, then the default value for the lair is used.");
        m_pToolTip->AddTool(&m_editSpawnRate, "The base time, in milliseconds that a monsters is spawned from the lair.  If 0, then the default value for the lair is used.");
        m_pToolTip->AddTool(&m_editDispersion, "The dispersion range used to place spawned monsters around the lair, in pixels.  If 0, then the default value for the lair is used.");
        m_pToolTip->AddTool(&m_editDifficulty, "Not implemented");
        m_pToolTip->AddTool(&m_editHistory, "Each hit on the Lair will subtract this amount from the spawn rate delay, effectively speeding up the rate at which monsters are spawned. If 0, then the default value for the lair is used.");
        m_pToolTip->AddTool(&m_buttonSpecial, "Change the what monsters are released when a Lair is destroyed.");
        m_pToolTip->AddTool(&m_comboMonster1, "Type of monster to spawn.");
        m_pToolTip->AddTool(&m_sliderWeight1, "Weight adjustment use to determine if this type of monster should be spawned when the lair decides to create a monster.");
        m_pToolTip->AddTool(&m_editArtifice1, "Override value for the monster's Artifice when spawned.  If 0, the default Artifice will be used.");
        m_pToolTip->Activate(TRUE);
    }

    CYString strName;
    for (int i = 1; i <= 4; i++)
    {
        CComboBox* pMonster = NULL;
        CSliderCtrl* pWeight = NULL;
        switch (i)
        {
        case 1:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER1));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT1));
            break;
        case 2:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER2));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT2));
            break;
        case 3:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER3));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT3));
            break;
        case 4:
            pMonster = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_MONSTER4));
            pWeight = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LAIR_WEIGHT4));
            break;
        }
        pWeight->SetRange(0, 100);
        for (GameDescList::Map::iterator it = g_006fa8b4->First(); it != g_006fa8b4->EndRec(); ++it)
        {
            GameDescData* pDesc = (*it).second;
            if (pDesc->m_08 == 3)
            {
                unsigned int nKey = pDesc->m_04;
                {
                    CYString str(pDesc->m_10);
                    strName = str;
                }
                int nNew = pMonster->AddString(strName.data());
                if (nNew >= 0)
                    pMonster->SetItemData(nNew, nKey);
            }
        }
        int nNone = pMonster->AddString("none");
        if (nNone >= 0)
        {
            pMonster->SetItemData(nNone, TAG_NONE);
            m_nNone = nNone;
        }
    }
    FillPatterns(m_nFirst);
    return TRUE;
}

// FUNCTION v902 0x004286a0
void DialogEditLairs::OnOK()
{
    StoreLair();
    CDialog::OnOK();
}

// FUNCTION v902 0x004286b0
void DialogEditLairs::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_PATTERN));
    int nPattern = pPatterns->GetCurSel();
    StoreLair();
    m_nPattern = nPattern;
    SelectPattern(nPattern);
}

// FUNCTION v902 0x00428710
void DialogEditLairs::OnSelendokBuilding()
{
    CComboBox* pBuildings = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LAIR_BUILDING));
    int nBuilding = pBuildings->GetItemData(pBuildings->GetCurSel());
    StoreLair();
    m_nBuilding = nBuilding;
    ShowLair();
}

// FUNCTION v902 0x00428780
void DialogEditLairs::OnClickedSpecial()
{
    DialogEditSpecialSpawn dialog(this);
    int nKey = m_nPattern * 1000 + m_nBuilding;
    dialog.SetLair(m_lairs[nKey]);
    if (dialog.DoModal() == IDOK)
        m_lairs[nKey] = dialog.GetLair();
}

// FUNCTION v902 0x00428850
void DialogEditLairs::OnReleasedcaptureWeight(NMHDR* pNMHDR, LRESULT* pResult)
{
    StoreLair();
    ShowLair();
    *pResult = 0;
}

// FUNCTION v902 0x00428870
void DialogEditLairs::OnClickedOverride()
{
    if (m_nBuilding != -1)
    {
        int nKey = m_nPattern * 1000 + m_nBuilding;
        if (m_buttonOverride.GetCheck() == 1)
        {
            if (!m_lairs.contains(nKey))
                m_lairs[nKey] = Class_005a07f0();
        }
        else
        {
            m_lairs.remove(nKey);
        }
        ShowLair();
    }
}
