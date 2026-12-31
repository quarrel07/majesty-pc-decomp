#include "stdafx.h"
#include <string.h>
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditRegion.h"
#include "rgseditor/DialogEditPatch.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"

#ifndef max
#define max(a, b) (((a) > (b)) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) (((a) < (b)) ? (a) : (b))
#endif

// FUNCTION v902 0x0042ec50
DialogEditRegion::DialogEditRegion(CWnd* pParent)
    : CDialog(DialogEditRegion::IDD, pParent)
{
    m_bFreestyle = FALSE;
    m_bMultiplayer = FALSE;
    m_strName = _T("");
    m_nNumber[0] = 0;
    m_nNumber[1] = 0;
    m_nNumber[2] = 0;
    m_nNumber[3] = 0;
    m_nNumber[4] = 0;
    m_nNumber[5] = 0;
    m_nNumber[6] = 0;
    m_nNumber[7] = 0;
    m_nNumber[8] = 0;
    m_nNumber[9] = 0;
}

// FUNCTION v902 0x0042ee40
void DialogEditRegion::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_MULTIPLAYER, m_buttonMultiplayer);
    DDX_Control(pDX, IDC_FREESTYLE, m_buttonFreestyle);
    DDX_Control(pDX, IDC_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_REGION_TYPE9, m_comboType[8]);
    DDX_Control(pDX, IDC_REGION_TYPE8, m_comboType[7]);
    DDX_Control(pDX, IDC_REGION_TYPE7, m_comboType[6]);
    DDX_Control(pDX, IDC_REGION_TYPE6, m_comboType[5]);
    DDX_Control(pDX, IDC_REGION_TYPE5, m_comboType[4]);
    DDX_Control(pDX, IDC_REGION_TYPE4, m_comboType[3]);
    DDX_Control(pDX, IDC_REGION_TYPE3, m_comboType[2]);
    DDX_Control(pDX, IDC_REGION_TYPE2, m_comboType[1]);
    DDX_Control(pDX, IDC_REGION_TYPE10, m_comboType[9]);
    DDX_Control(pDX, IDC_REGION_TYPE1, m_comboType[0]);
    DDX_Control(pDX, IDC_REGION_SHARE9, m_sliderShare[8]);
    DDX_Control(pDX, IDC_REGION_SHARE8, m_sliderShare[7]);
    DDX_Control(pDX, IDC_REGION_SHARE7, m_sliderShare[6]);
    DDX_Control(pDX, IDC_REGION_SHARE6, m_sliderShare[5]);
    DDX_Control(pDX, IDC_REGION_SHARE5, m_sliderShare[4]);
    DDX_Control(pDX, IDC_REGION_SHARE4, m_sliderShare[3]);
    DDX_Control(pDX, IDC_REGION_SHARE3, m_sliderShare[2]);
    DDX_Control(pDX, IDC_REGION_SHARE2, m_sliderShare[1]);
    DDX_Control(pDX, IDC_REGION_SHARE10, m_sliderShare[9]);
    DDX_Control(pDX, IDC_REGION_SHARE1, m_sliderShare[0]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP9, m_sliderClump[8]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP8, m_sliderClump[7]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP7, m_sliderClump[6]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP6, m_sliderClump[5]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP5, m_sliderClump[4]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP4, m_sliderClump[3]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP3, m_sliderClump[2]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP2, m_sliderClump[1]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP10, m_sliderClump[9]);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP1, m_sliderClump[0]);
    DDX_Check(pDX, IDC_FREESTYLE, m_bFreestyle);
    DDX_Check(pDX, IDC_MULTIPLAYER, m_bMultiplayer);
    DDX_CBString(pDX, IDC_PATTERN, m_strName);
    DDV_MaxChars(pDX, m_strName, 40);
    DDX_Text(pDX, IDC_REGION_NUMBER10, m_nNumber[9]);
    DDV_MinMaxInt(pDX, m_nNumber[9], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER2, m_nNumber[1]);
    DDX_Text(pDX, IDC_REGION_NUMBER1, m_nNumber[0]);
    DDV_MinMaxInt(pDX, m_nNumber[0], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER3, m_nNumber[2]);
    DDV_MinMaxInt(pDX, m_nNumber[2], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER4, m_nNumber[3]);
    DDV_MinMaxInt(pDX, m_nNumber[3], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER5, m_nNumber[4]);
    DDV_MinMaxInt(pDX, m_nNumber[4], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER6, m_nNumber[5]);
    DDV_MinMaxInt(pDX, m_nNumber[5], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER7, m_nNumber[6]);
    DDV_MinMaxInt(pDX, m_nNumber[6], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER8, m_nNumber[7]);
    DDV_MinMaxInt(pDX, m_nNumber[7], 0, 100);
    DDX_Text(pDX, IDC_REGION_NUMBER9, m_nNumber[8]);
    DDV_MinMaxInt(pDX, m_nNumber[8], 0, 100);
    DDX_Control(pDX, IDC_NEW, m_buttonNew);
    DDX_Control(pDX, IDC_DELETE, m_buttonDelete);
    DDX_Control(pDX, IDC_IS_DEFAULT, m_buttonIsDefault);
}

// FUNCTION v902 0x0042eb00
RGSDistributionPattern* DialogEditRegion::GetPattern()
{
    if (m_nRegion != TAG_NONE)
        return (RGSDistributionPattern*)m_quest.FUN_v1522_004e3980(m_nRegion);
    return NULL;
}

// FUNCTION v902 0x0042f240
void DialogEditRegion::ShowPattern()
{
    if (m_nRegion != TAG_NONE && ((RGSSetOfDistPatterns&)((const Class_0049fb90&)m_quest).Patterns()).FUN_005a7fb0() != 0)
    {
        m_buttonMultiplayer.EnableWindow(TRUE);
        m_buttonFreestyle.EnableWindow(TRUE);
        m_comboPattern.EnableWindow(TRUE);
        m_buttonNew.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(TRUE);
        m_buttonIsDefault.EnableWindow(TRUE);

        RGSDistributionPattern* pPattern = GetPattern();
        if (pPattern == NULL)
            return;
        for (int i = 0; i < TYPES; i++)
        {
            m_comboType[i].EnableWindow(i <= pPattern->FUN_005a24f0());
            BOOL bUsed = i < pPattern->FUN_005a24f0();
            m_sliderShare[i].EnableWindow(bUsed);
            m_sliderClump[i].EnableWindow(bUsed);
        }

        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nSelected = -1;
        for (int i = 0; i < pPatterns->GetCount(); i++)
        {
            if (pPatterns->GetItemData(i) == m_nRegion)
                nSelected = pPatterns->SetCurSel(i);
        }
        if (nSelected == -1)
            return;

        Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(0);
        for (int i = 1; i <= TYPES; i++)
        {
            CComboBox* pType = &m_comboType[i - 1];
            CSliderCtrl* pShare = &m_sliderShare[i - 1];
            CSliderCtrl* pClump = &m_sliderClump[i - 1];
            if (pType == NULL)
                break;
            pShare->SetRange(pRange->FUN_005b6c00().FUN_005b6e80(), pRange->FUN_005b6c00().FUN_005b6e90(), FALSE);
            pClump->SetRange(pRange->FUN_005b6c40().FUN_005b6e80(), pRange->FUN_005b6c40().FUN_005b6e90(), FALSE);
            if (i <= pPattern->FUN_005a24f0())
            {
                int nNode = i - 1;
                RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(nNode);
                int nSelect = 0;
                for (int j = 0; j < pType->GetCount(); j++)
                {
                    unsigned int nData = pType->GetItemData(j);
                    if (nData == pNode->FUN_005ac000())
                        nSelect = j;
                }
                pType->SetCurSel(nSelect);
                pShare->SetPos((int)pNode->FUN_005abfe0());
                pClump->SetPos(pNode->FUN_005a48c0());
                m_nNumber[i - 1] = pPattern->FUN_v26_005bd660(nNode);
            }
            else
            {
                pType->SetCurSel(m_nNone);
                pShare->SetPos(pRange->FUN_005b6c00().FUN_005b6e80());
                pClump->SetPos(pRange->FUN_005b6c40().FUN_005b6e80());
                m_nNumber[i - 1] = 0;
            }
        }
        m_bFreestyle = pPattern->FUN_005a4d10();
        m_bMultiplayer = pPattern->FUN_005a4d30();
        m_strName = pPattern->FUN_005a4c90();
        m_buttonIsDefault.SetCheck(m_quest.Get04() == pPattern->FUN_005a4c70());
        UpdateData(FALSE);
    }
    else
    {
        m_buttonMultiplayer.EnableWindow(FALSE);
        m_buttonFreestyle.EnableWindow(FALSE);
        m_comboPattern.EnableWindow(FALSE);
        m_buttonNew.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(FALSE);
        for (int i = 0; i < TYPES; i++)
        {
            m_comboType[i].EnableWindow(FALSE);
            m_sliderShare[i].EnableWindow(FALSE);
            m_sliderClump[i].EnableWindow(FALSE);
        }
    }
}

// FUNCTION v902 0x0042f6c0
void DialogEditRegion::OnEditchangePattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    int nKey = pPatterns->GetItemData(m_nRegion);
    if (nKey != TAG_NONE)
    {
        RGSDistributionPattern* pPattern = (RGSDistributionPattern*)m_quest.FUN_v1522_004e3980(nKey);
        if (pPattern != NULL)
        {
            UpdateData(TRUE);
            if (strcmp(pPattern->FUN_005a4c90(), m_strName) != 0)
            {
                CYString strName(m_strName);
                pPattern->FUN_005a4cb0(strName);
                ShowPattern();
            }
            UpdateData(FALSE);
        }
    }
}

// FUNCTION v902 0x0042f810
void DialogEditRegion::OnClickedEditPatches()
{
    DialogEditPatch dialog(this);
    dialog.SetQuest(m_quest);
    dialog.SetConstants(m_constants);
    if (dialog.DoModal() == IDOK)
    {
        m_quest = dialog.GetQuest();
        m_constants = dialog.GetConstants();
        OnInitDialog();
    }
}

// FUNCTION v902 0x0042eb20
void DialogEditRegion::OnOK()
{
    CDialog::OnOK();
}

// FUNCTION v902 0x0042eb30
void DialogEditRegion::OnClickedFreestyle()
{
}

// FUNCTION v902 0x0042eb40
void DialogEditRegion::OnClickedMultiplayer()
{
}

// The place of a slider in the window's list, by its number.
// FUNCTION v902 0x0042eb50
static int ShareIndex(UINT_PTR nID)
{
    switch (nID)
    {
    case IDC_REGION_SHARE1:
        return 0;
    case IDC_REGION_SHARE2:
        return 1;
    case IDC_REGION_SHARE3:
        return 2;
    case IDC_REGION_SHARE4:
        return 3;
    case IDC_REGION_SHARE5:
        return 4;
    case IDC_REGION_SHARE6:
        return 5;
    case IDC_REGION_SHARE7:
        return 6;
    case IDC_REGION_SHARE8:
        return 7;
    case IDC_REGION_SHARE9:
        return 8;
    case IDC_REGION_SHARE10:
        return 9;
    }
    return -1;
}

// FUNCTION v902 0x0042ebd0
static int ClumpIndex(UINT_PTR nID)
{
    switch (nID)
    {
    case IDC_TERRAIN_CLUMP1:
        return 0;
    case IDC_TERRAIN_CLUMP2:
        return 1;
    case IDC_TERRAIN_CLUMP3:
        return 2;
    case IDC_TERRAIN_CLUMP4:
        return 3;
    case IDC_TERRAIN_CLUMP5:
        return 4;
    case IDC_TERRAIN_CLUMP6:
        return 5;
    case IDC_TERRAIN_CLUMP7:
        return 6;
    case IDC_TERRAIN_CLUMP8:
        return 7;
    case IDC_TERRAIN_CLUMP9:
        return 8;
    case IDC_TERRAIN_CLUMP10:
        return 9;
    }
    return -1;
}

// The shares of all patches make up 100: the others take what the changed one leaves.
// FUNCTION v902 0x0042f8e0
void DialogEditRegion::OnReleasedCaptureShare(NMHDR* pNMHDR, LRESULT* pResult)
{
    int nType = ShareIndex(pNMHDR->idFrom);
    if (nType >= 0)
    {
        CSliderCtrl* pShare = &m_sliderShare[nType];
        RGSDistributionPattern* pPattern = GetPattern();
        if (pPattern != NULL)
        {
            if (nType < pPattern->FUN_005a24f0())
            {
                int nShare = max(min(100, pShare->GetPos()), 0);
                if (pPattern->FUN_005a24f0() >= 2)
                {
                    int anShare[TYPES];
                    float fTotal = 0;
                    for (int i = 0; i < pPattern->FUN_005a24f0(); i++)
                    {
                        if (i != nType)
                        {
                            pPattern->Node_v1522(i);
                            anShare[i] = pPattern->FUN_v26_005bd660(i);
                            fTotal += anShare[i];
                        }
                    }
                    int nRest = 100 - nShare;
                    int nSum = 0;
                    for (int i = 0; i < pPattern->FUN_005a24f0(); i++)
                    {
                        if (i != nType)
                        {
                            RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(i);
                            anShare[i] = (int)(anShare[i] / fTotal * nRest);
                            pNode->FUN_005abff0((void*)anShare[i]);
                            nSum += anShare[i];
                        }
                    }
                    nShare = 100 - nSum;
                }
                else
                {
                    nShare = 100;
                }
                RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(nType);
                pNode->FUN_005abff0((void*)nShare);
                ShowPattern();
            }
        }
    }
    *pResult = 0;
}

// FUNCTION v902 0x0042fab0
void DialogEditRegion::OnReleasedCaptureClump(NMHDR* pNMHDR, LRESULT* pResult)
{
    int nType = ClumpIndex(pNMHDR->idFrom);
    if (nType >= 0)
    {
        RGSDistributionPattern* pPattern = GetPattern();
        if (pPattern != NULL)
        {
            if (nType < pPattern->FUN_005a24f0())
            {
                int nClump = m_sliderClump[nType].GetPos();
                RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(nType);
                pNode->FUN_005a48a0(nClump);
                ShowPattern();
            }
        }
    }
    *pResult = 0;
}

// FUNCTION v902 0x0042fb60
void DialogEditRegion::OnClickedIsDefault()
{
    RGSDistributionPattern* pPattern = GetPattern();
    if (pPattern != NULL && m_buttonIsDefault.GetCheck())
        m_quest.Set04(pPattern->FUN_005a4c70());
    else
        m_quest.Set04(TAG_NONE);
}

// FUNCTION v902 0x0042fbb0
void DialogEditRegion::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    int nRegion = pPatterns->GetItemData(pPatterns->GetCurSel());
    if (nRegion != m_nRegion)
    {
        m_nRegion = nRegion;
        ShowPattern();
    }
}

// Another patch is chosen for a type: a new type starts with no share, a removed one leaves its share to the others.
// FUNCTION v902 0x0042fc20
void DialogEditRegion::StoreType(int nType)
{
    CComboBox* pType = &m_comboType[nType];
    int nKey = pType->GetItemData(pType->GetCurSel());
    RGSDistributionPattern* pPattern = GetPattern();
    if (pPattern == NULL)
        return;

    int nCount = pPattern->FUN_005a24f0();
    if (nKey != TAG_NONE)
    {
        if (nCount <= nType)
        {
            RGSDistNode node(nKey, 0, 0, (void*)(nType == 0 ? 100 : 0), 1);
            pPattern->FUN_005a1d60((const Class_005a4640&)node);
        }
        else
        {
            RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(nType);
            pNode->FUN_005ac010(nKey);
        }
    }
    else if (nType < nCount)
    {
        if (pPattern->FUN_005a24f0() > 0)
        {
            int anShare[TYPES];
            float fTotal = 0;
            for (int i = 0; i < pPattern->FUN_005a24f0(); i++)
            {
                if (nType != i)
                {
                    pPattern->Node_v1522(i);
                    anShare[i] = pPattern->FUN_v26_005bd660(i);
                    fTotal += anShare[i];
                }
            }
            int nSum = 0;
            if (fTotal > 0)
            {
                for (int i = 0; i < pPattern->FUN_005a24f0(); i++)
                {
                    if (nType != i)
                    {
                        RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(i);
                        anShare[i] = (int)(anShare[i] / fTotal * 100.0);
                        pNode->FUN_005abff0((void*)anShare[i]);
                        nSum += anShare[i];
                    }
                }
            }
            pPattern->FUN_005a20d0(nType);
            int nRest = 100 - nSum;
            if (nRest > 0)
            {
                RGSDistNode* pNode = (RGSDistNode*)pPattern->Node_v1522(0);
                pNode->FUN_005abff0((void*)((int)pNode->FUN_005abfe0() + nRest));
            }
        }
    }
    ShowPattern();
}

// FUNCTION v902 0x0042fe20
void DialogEditRegion::FillPatterns(int nRegion)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->ResetContent();
    int nDefault = m_quest.Get04();
    int nFirst = TAG_NONE;
    bool bDefault = false;
    bool bRegion = false;
    for (int i = 0; i < m_quest.FUN_004a0700(); i++)
    {
        RGSDistributionPattern* pPattern = m_quest.FUN_004a0670(i);
        if (pPattern->FUN_005a4c70() != TAG_NONE)
        {
            if (nFirst == TAG_NONE)
                nFirst = pPattern->FUN_005a4c70();
            if (nRegion != TAG_NONE && nRegion == pPattern->FUN_005a4c70())
                bRegion = true;
            if (nDefault != TAG_NONE && nDefault == pPattern->FUN_005a4c70())
                bDefault = true;
            int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
            if (nNew >= 0)
                pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
        }
    }
    if (nRegion == TAG_NONE || !bRegion)
    {
        if (bDefault)
            nRegion = nDefault;
        else
            nRegion = nFirst;
    }
    m_nRegion = nRegion;
    ShowPattern();
}

// FUNCTION v902 0x0042ffb0
BOOL DialogEditRegion::OnInitDialog()
{
    CDialog::OnInitDialog();

    CButton* pFreestyle = dynamic_cast<CButton*>(GetDlgItem(IDC_FREESTYLE));
    CButton* pMultiplayer = dynamic_cast<CButton*>(GetDlgItem(IDC_MULTIPLAYER));
    if (m_quest.FUN_0049c210())
    {
        pFreestyle->EnableWindow(TRUE);
        pMultiplayer->EnableWindow(TRUE);
    }
    else
    {
        pFreestyle->EnableWindow(FALSE);
        pMultiplayer->EnableWindow(FALSE);
    }

    for (int i = 0; i < TYPES; i++)
    {
        m_comboType[i].ResetContent();
        bool bNone = false;
        for (int j = 0; j < m_quest.FUN_004a0720(); j++)
        {
            Class_005b6410& patch = (Class_005b6410&)((Small_v1522_004e3970&)m_quest).f(j);
            int nNew = m_comboType[i].AddString(patch.GetName().data());
            if (nNew >= 0)
            {
                m_comboType[i].SetItemData(nNew, patch.GetM00());
                if (patch.GetM00() == TAG_NONE)
                {
                    bNone = true;
                    m_nNone = nNew;
                }
            }
        }
        if (!bNone)
        {
            int nNew = m_comboType[i].AddString("none");
            if (nNew >= 0)
            {
                m_comboType[i].SetItemData(nNew, TAG_NONE);
                m_nNone = nNew;
            }
        }
    }
    FillPatterns(m_nRegion);
    return TRUE;
}

// FUNCTION v902 0x00430160
void DialogEditRegion::OnClickedNew()
{
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSDistributionPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(m_quest.Patterns().FUN_005a80f0(strName));
        m_quest.Patterns().FUN_005a7f70(pattern);
        FillPatterns(pattern.FUN_005a4c70());
    }
}

// FUNCTION v902 0x00430270
void DialogEditRegion::OnClickedDelete()
{
    if (m_quest.FUN_004a0700() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nKey = pPatterns->GetItemData(m_nRegion);
        RGSDistributionPattern* pPattern = (RGSDistributionPattern*)m_quest.FUN_004a0600(nKey);
        if (pPattern != NULL)
        {
            DialogDelete dialog(this);
            dialog.SetName(pPattern->FUN_005a4c90());
            if (dialog.DoModal() == IDOK)
            {
                m_quest.Patterns().FUN_005a8090(nKey);
                FillPatterns(TAG_NONE);
            }
        }
    }
}

// FUNCTION v902 0x00430380
void DialogEditRegion::OnSelendokType1()
{
    StoreType(0);
}

// FUNCTION v902 0x00430390
void DialogEditRegion::OnSelendokType2()
{
    StoreType(1);
}

// FUNCTION v902 0x004303a0
void DialogEditRegion::OnSelendokType3()
{
    StoreType(2);
}

// FUNCTION v902 0x004303b0
void DialogEditRegion::OnSelendokType4()
{
    StoreType(3);
}

// FUNCTION v902 0x004303c0
void DialogEditRegion::OnSelendokType5()
{
    StoreType(4);
}

// FUNCTION v902 0x004303d0
void DialogEditRegion::OnSelendokType6()
{
    StoreType(5);
}

// FUNCTION v902 0x004303e0
void DialogEditRegion::OnSelendokType7()
{
    StoreType(6);
}

// FUNCTION v902 0x004303f0
void DialogEditRegion::OnSelendokType8()
{
    StoreType(7);
}

// FUNCTION v902 0x00430400
void DialogEditRegion::OnSelendokType9()
{
    StoreType(8);
}

// FUNCTION v902 0x00430410
void DialogEditRegion::OnSelendokType10()
{
    StoreType(9);
}

BEGIN_MESSAGE_MAP(DialogEditRegion, CDialog)
    ON_CBN_SELENDOK(IDC_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
    ON_BN_CLICKED(IDC_FREESTYLE, OnClickedFreestyle)
    ON_BN_CLICKED(IDC_MULTIPLAYER, OnClickedMultiplayer)
    ON_CBN_EDITCHANGE(IDC_PATTERN, OnEditchangePattern)
    ON_BN_CLICKED(IDC_EDIT_PATCHES, OnClickedEditPatches)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE1, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE10, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE2, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE3, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE4, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE5, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE6, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE7, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE8, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_REGION_SHARE9, OnReleasedCaptureShare)
    ON_CBN_SELENDOK(IDC_REGION_TYPE1, OnSelendokType1)
    ON_CBN_SELENDOK(IDC_REGION_TYPE2, OnSelendokType2)
    ON_CBN_SELENDOK(IDC_REGION_TYPE3, OnSelendokType3)
    ON_CBN_SELENDOK(IDC_REGION_TYPE4, OnSelendokType4)
    ON_CBN_SELENDOK(IDC_REGION_TYPE5, OnSelendokType5)
    ON_CBN_SELENDOK(IDC_REGION_TYPE6, OnSelendokType6)
    ON_CBN_SELENDOK(IDC_REGION_TYPE7, OnSelendokType7)
    ON_CBN_SELENDOK(IDC_REGION_TYPE8, OnSelendokType8)
    ON_CBN_SELENDOK(IDC_REGION_TYPE9, OnSelendokType9)
    ON_CBN_SELENDOK(IDC_REGION_TYPE10, OnSelendokType10)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP1, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP2, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP3, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP4, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP5, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP6, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP7, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP8, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP9, OnReleasedCaptureClump)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_TERRAIN_CLUMP10, OnReleasedCaptureClump)
    ON_BN_CLICKED(IDC_IS_DEFAULT, OnClickedIsDefault)
END_MESSAGE_MAP()
