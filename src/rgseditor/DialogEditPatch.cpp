#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditPatch.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x0042c4c0
DialogEditPatch::DialogEditPatch(CWnd* pParent)
    : CDialog(DialogEditPatch::IDD, pParent)
{
}

// FUNCTION v902 0x0042c4b0
void DialogEditPatch::OnCancel()
{
    CDialog::OnCancel();
}

// FUNCTION v902 0x0042c6c0
void DialogEditPatch::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_PATCH, m_comboPatch);
    DDX_Control(pDX, IDC_LANDSCAPE, m_comboLandscape);
    DDX_Control(pDX, IDC_TERRAIN, m_comboTerrain);
    DDX_Control(pDX, IDC_FRACTAL, m_comboFractal);
    DDX_Control(pDX, IDC_NEW, m_buttonNew);
    DDX_Control(pDX, IDC_DELETE, m_buttonDelete);
}

// FUNCTION v902 0x0042c740
void DialogEditPatch::StorePatch(int nItem)
{
    CComboBox* pPatches = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATCH));
    unsigned int nKey = pPatches->GetItemData(nItem);
    if (nKey != TAG_NONE)
    {
        Class_005b6410* pPatch = ((Small_v1522_004e3940&)m_quest).f(nKey);
        if (pPatch != NULL)
        {
            CComboBox* pLandscapes = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE));
            CComboBox* pTerrains = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN));
            CComboBox* pFractals = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FRACTAL));
            pPatch->SetM0c(pLandscapes->GetItemData(pLandscapes->GetCurSel()));
            pPatch->SetM08(pTerrains->GetItemData(pTerrains->GetCurSel()));
            pPatch->SetM10(pFractals->GetItemData(pFractals->GetCurSel()));
        }
    }
}

// FUNCTION v902 0x0042c890
void DialogEditPatch::ShowPatch()
{
    CComboBox* pPatches = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATCH));
    pPatches->SetCurSel(m_nItem);
    if (pPatches->GetCount() != 0)
    {
        m_comboPatch.EnableWindow(TRUE);
        m_comboLandscape.EnableWindow(TRUE);
        m_comboTerrain.EnableWindow(TRUE);
        m_comboFractal.EnableWindow(TRUE);
        m_buttonNew.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(TRUE);

        unsigned int nKey = pPatches->GetItemData(m_nItem);
        if (nKey != TAG_NONE)
        {
            Class_005b6410* pPatch = (Class_005b6410*)m_quest.FUN_004a05c0(nKey);
            if (pPatch != NULL)
            {
                int nSelect = 0;
                CComboBox* pLandscapes = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE));
                for (int i = 0; i < pLandscapes->GetCount(); i++)
                {
                    int nData = pLandscapes->GetItemData(i);
                    if (pPatch->GetM0c() == nData)
                        nSelect = i;
                }
                pLandscapes->SetCurSel(nSelect);

                nSelect = 0;
                CComboBox* pTerrains = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN));
                for (int i = 0; i < pTerrains->GetCount(); i++)
                {
                    int nData = pTerrains->GetItemData(i);
                    if (pPatch->GetM08() == nData)
                        nSelect = i;
                }
                pTerrains->SetCurSel(nSelect);

                nSelect = 0;
                CComboBox* pFractals = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FRACTAL));
                for (int i = 0; i < m_constants.FUN_005b57f0(); i++)
                {
                    int nData = pFractals->GetItemData(i);
                    if (pPatch->GetM10() == nData)
                        nSelect = i;
                }
                pFractals->SetCurSel(nSelect);
            }
        }
    }
    else
    {
        m_comboPatch.EnableWindow(FALSE);
        m_comboLandscape.EnableWindow(FALSE);
        m_comboTerrain.EnableWindow(FALSE);
        m_comboFractal.EnableWindow(FALSE);
        m_buttonNew.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(FALSE);
    }
}

// FUNCTION v902 0x0042cb50
void DialogEditPatch::OnOK()
{
    StorePatch(m_nItem);
    CDialog::OnOK();
}

// FUNCTION v902 0x0042cb70
void DialogEditPatch::FillPatches(int nItem)
{
    m_nItem = nItem;
    CComboBox* pPatches = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATCH));
    pPatches->ResetContent();
    for (int i = 0; i < m_quest.FUN_004a0720(); i++)
    {
        Class_005b6410& patch = (Class_005b6410&)((Small_v1522_004e3970&)m_quest).f(i);
        char szTag[10];
        FUN_004dc960(patch.GetM00(), szTag);
        CYString strText(patch.GetName().data());
        strText += " (";
        strText += szTag;
        strText += ")";
        int nNew = pPatches->AddString(strText);
        if (nNew >= 0)
            pPatches->SetItemData(nNew, patch.GetM00());
    }
    ShowPatch();
}

// FUNCTION v902 0x0042cd20
BOOL DialogEditPatch::OnInitDialog()
{
    CDialog::OnInitDialog();

    CComboBox* pLandscapes = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE));
    pLandscapes->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b5b20(); i++)
    {
        RGSPattern* pPattern = (RGSPattern*)m_constants.FUN_005b5ae0(i);
        int nNew = pLandscapes->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pLandscapes->SetItemData(nNew, pPattern->FUN_005a4c70());
    }

    CComboBox* pFractals = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FRACTAL));
    pFractals->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b57f0(); i++)
    {
        RGSFractalSettings* pSettings = (RGSFractalSettings*)m_constants.FUN_v1522_00555fe0(i);
        int nNew = pFractals->AddString(pSettings->FUN_005b7b10().data());
        if (nNew >= 0)
            pFractals->SetItemData(nNew, pSettings->FUN_005b7a70());
    }

    CComboBox* pTerrains = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN));
    pTerrains->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b57d0(); i++)
    {
        RGSPattern* pPattern = (RGSPattern*)m_constants.FUN_005b60f0(i);
        int nNew = pTerrains->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pTerrains->SetItemData(nNew, pPattern->FUN_005a4c70());
    }

    FillPatches(0);
    return TRUE;
}

// FUNCTION v902 0x0042cf50
void DialogEditPatch::OnSelendokPatch()
{
    CComboBox* pPatches = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATCH));
    int nItem = pPatches->GetCurSel();
    if (nItem != m_nItem)
    {
        StorePatch(m_nItem);
        m_nItem = nItem;
        ShowPatch();
    }
}

// FUNCTION v902 0x0042cfb0
void DialogEditPatch::OnClickedNew()
{
    DialogGetName dialog(this);
    int i = 0;
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        Class_005b6410 patch;
        patch.SetName(strName);
        patch.SetM00(((RGSSetOfRegions&)((const Class_0049fb90&)m_quest).Regions()).FUN_005a6180(strName));
        m_quest.Regions().FUN_005a6070(patch);
        FillPatches(0);

        CComboBox* pPatches = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATCH));
        int nNew = 0;
        for (; i < pPatches->GetCount(); i++)
        {
            if (pPatches->GetItemData(i) == patch.GetM00())
                nNew = i;
        }
        m_nItem = nNew;
        ShowPatch();
    }
}

// FUNCTION v902 0x0042d150
void DialogEditPatch::OnClickedDelete()
{
    if (m_quest.FUN_004a0720() > 1)
    {
        CComboBox* pPatches = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATCH));
        int nKey = pPatches->GetItemData(m_nItem);
        Class_005b6410* pPatch = (Class_005b6410*)m_quest.FUN_004a05c0(nKey);
        if (pPatch != NULL)
        {
            NameList users = m_quest.FUN_004a0040(nKey);
            if (users.entries() != 0)
            {
                DialogCannotDelete dialog(this);
                dialog.SetUsers(users);
                dialog.DoModal();
            }
            else
            {
                DialogDelete dialog(this);
                dialog.SetName(pPatch->GetName());
                if (dialog.DoModal() == IDOK)
                {
                    m_quest.Regions().FUN_005a60b0(nKey);
                    FillPatches(0);
                }
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditPatch, CDialog)
    ON_CBN_SELENDOK(IDC_PATCH, OnSelendokPatch)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
END_MESSAGE_MAP()
