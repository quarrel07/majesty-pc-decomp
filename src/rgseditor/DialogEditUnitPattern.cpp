#include "stdafx.h"
#include <stdio.h>
#include <string.h>
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/gamedesc.h"
#include "rgseditor/DialogEditUnitPattern.h"
#include "rgseditor/DialogAddUnit.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);       // prints into it
int __cdecl FUN_v26_004d3b50(CYString* out, const char* format, ...);       // prints at its end
void __cdecl LogPrintf_004bb6a0(char* format, ...);

static CYString s_strToolTip;

// FUNCTION v902 0x00433e20
DialogEditUnitPattern::DialogEditUnitPattern(CWnd* pParent)
    : CDialog(DialogEditUnitPattern::IDD, pParent)
    , m_nPattern(0)
    , m_nUnit(0)
    , m_nFirst(TAG_NONE)
    , m_pToolTip(NULL)
{
    m_bTerrain = FALSE;
    m_bA = FALSE;
    m_bB = FALSE;
    m_bC = FALSE;
    m_bD = FALSE;
    m_bE = FALSE;
    m_bF = FALSE;
    m_bG = FALSE;
    m_bH = FALSE;
    m_bI = FALSE;
    m_bJ = FALSE;
    m_bK = FALSE;
    m_bL = FALSE;
    m_bM = FALSE;
    m_bN = FALSE;
    m_bO = FALSE;
    m_bP = FALSE;
    m_bQ = FALSE;
    m_bR = FALSE;
    m_bS = FALSE;
    m_bT = FALSE;
    m_bU = FALSE;
    m_bV = FALSE;
    m_bW = FALSE;
    m_bX = FALSE;
    m_bY = FALSE;
}

// FUNCTION v902 0x00433890
DialogEditUnitPattern::~DialogEditUnitPattern()
{
    delete m_pToolTip;
}

// FUNCTION v902 0x004342b0
void DialogEditUnitPattern::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_LAYOUT_Y, m_buttonY);
    DDX_Control(pDX, IDC_LAYOUT_X, m_buttonX);
    DDX_Control(pDX, IDC_LAYOUT_W, m_buttonW);
    DDX_Control(pDX, IDC_LAYOUT_V, m_buttonV);
    DDX_Control(pDX, IDC_LAYOUT_U, m_buttonU);
    DDX_Control(pDX, IDC_LAYOUT_T, m_buttonT);
    DDX_Control(pDX, IDC_LAYOUT_S, m_buttonS);
    DDX_Control(pDX, IDC_LAYOUT_R, m_buttonR);
    DDX_Control(pDX, IDC_LAYOUT_Q, m_buttonQ);
    DDX_Control(pDX, IDC_LAYOUT_P, m_buttonP);
    DDX_Control(pDX, IDC_LAYOUT_O, m_buttonO);
    DDX_Control(pDX, IDC_LAYOUT_N, m_buttonN);
    DDX_Control(pDX, IDC_LAYOUT_M, m_buttonM);
    DDX_Control(pDX, IDC_LAYOUT_L, m_buttonL);
    DDX_Control(pDX, IDC_LAYOUT_K, m_buttonK);
    DDX_Control(pDX, IDC_LAYOUT_J, m_buttonJ);
    DDX_Control(pDX, IDC_LAYOUT_I, m_buttonI);
    DDX_Control(pDX, IDC_LAYOUT_H, m_buttonH);
    DDX_Control(pDX, IDC_LAYOUT_G, m_buttonG);
    DDX_Control(pDX, IDC_LAYOUT_F, m_buttonF);
    DDX_Control(pDX, IDC_LAYOUT_E, m_buttonE);
    DDX_Control(pDX, IDC_LAYOUT_D, m_buttonD);
    DDX_Control(pDX, IDC_LAYOUT_C, m_buttonC);
    DDX_Control(pDX, IDC_LAYOUT_B, m_buttonB);
    DDX_Control(pDX, IDC_LAYOUT_A, m_buttonA);
    DDX_Control(pDX, IDC_FORCED_TERRAIN, m_comboTerrain);
    DDX_Control(pDX, IDC_UNIT, m_comboUnit);
    DDX_Control(pDX, IDC_RESOLUTION, m_comboResolution);
    DDX_Control(pDX, IDC_UNIT_PATTERNS, m_comboPattern);
    DDX_Check(pDX, IDC_FORCE_TERRAIN, m_bTerrain);
    DDX_Check(pDX, IDC_LAYOUT_A, m_bA);
    DDX_Check(pDX, IDC_LAYOUT_B, m_bB);
    DDX_Check(pDX, IDC_LAYOUT_C, m_bC);
    DDX_Check(pDX, IDC_LAYOUT_D, m_bD);
    DDX_Check(pDX, IDC_LAYOUT_E, m_bE);
    DDX_Check(pDX, IDC_LAYOUT_F, m_bF);
    DDX_Check(pDX, IDC_LAYOUT_G, m_bG);
    DDX_Check(pDX, IDC_LAYOUT_H, m_bH);
    DDX_Check(pDX, IDC_LAYOUT_I, m_bI);
    DDX_Check(pDX, IDC_LAYOUT_J, m_bJ);
    DDX_Check(pDX, IDC_LAYOUT_K, m_bK);
    DDX_Check(pDX, IDC_LAYOUT_L, m_bL);
    DDX_Check(pDX, IDC_LAYOUT_M, m_bM);
    DDX_Check(pDX, IDC_LAYOUT_N, m_bN);
    DDX_Check(pDX, IDC_LAYOUT_O, m_bO);
    DDX_Check(pDX, IDC_LAYOUT_P, m_bP);
    DDX_Check(pDX, IDC_LAYOUT_Q, m_bQ);
    DDX_Check(pDX, IDC_LAYOUT_R, m_bR);
    DDX_Check(pDX, IDC_LAYOUT_S, m_bS);
    DDX_Check(pDX, IDC_LAYOUT_T, m_bT);
    DDX_Check(pDX, IDC_LAYOUT_U, m_bU);
    DDX_Check(pDX, IDC_LAYOUT_V, m_bV);
    DDX_Check(pDX, IDC_LAYOUT_W, m_bW);
    DDX_Check(pDX, IDC_LAYOUT_X, m_bX);
    DDX_Check(pDX, IDC_LAYOUT_Y, m_bY);
    DDX_Control(pDX, IDC_NEW, m_buttonNew);
    DDX_Control(pDX, IDC_DELETE, m_buttonDelete);
    DDX_Control(pDX, IDC_ADD_UNIT, m_buttonAddUnit);
    DDX_Control(pDX, IDC_REMOVE_UNIT, m_buttonRemoveUnit);
    DDX_Control(pDX, IDC_FORCE_TERRAIN, m_buttonForceTerrain);
}

// FUNCTION v902 0x00433b40
void DialogEditUnitPattern::OnClicked1055()
{
}

// FUNCTION v902 0x00433b50
void DialogEditUnitPattern::OnClickedForceTerrain()
{
    UpdateData(TRUE);
    CComboBox* pTerrain = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCED_TERRAIN));
    if (m_bTerrain)
        pTerrain->EnableWindow(TRUE);
    else
        pTerrain->EnableWindow(FALSE);
    UpdateData(FALSE);
}

// FUNCTION v902 0x00433bb0
void DialogEditUnitPattern::SetPattern(int nKey)
{
    m_nFirst = nKey;
}

// FUNCTION v902 0x00433bc0
void DialogEditUnitPattern::EnableLayout(BOOL bEnable)
{
    m_buttonY.EnableWindow(bEnable);
    m_buttonX.EnableWindow(bEnable);
    m_buttonW.EnableWindow(bEnable);
    m_buttonV.EnableWindow(bEnable);
    m_buttonU.EnableWindow(bEnable);
    m_buttonT.EnableWindow(bEnable);
    m_buttonS.EnableWindow(bEnable);
    m_buttonR.EnableWindow(bEnable);
    m_buttonQ.EnableWindow(bEnable);
    m_buttonP.EnableWindow(bEnable);
    m_buttonO.EnableWindow(bEnable);
    m_buttonN.EnableWindow(bEnable);
    m_buttonM.EnableWindow(bEnable);
    m_buttonL.EnableWindow(bEnable);
    m_buttonK.EnableWindow(bEnable);
    m_buttonJ.EnableWindow(bEnable);
    m_buttonI.EnableWindow(bEnable);
    m_buttonH.EnableWindow(bEnable);
    m_buttonG.EnableWindow(bEnable);
    m_buttonF.EnableWindow(bEnable);
    m_buttonE.EnableWindow(bEnable);
    m_buttonD.EnableWindow(bEnable);
    m_buttonC.EnableWindow(bEnable);
    m_buttonB.EnableWindow(bEnable);
    m_buttonA.EnableWindow(bEnable);
}

// The button of a place in the layout.
// FUNCTION v902 0x00433d00
static UINT LayoutButton(char c)
{
    switch (c)
    {
    case 'A':
        return IDC_LAYOUT_A;
    case 'B':
        return IDC_LAYOUT_B;
    case 'C':
        return IDC_LAYOUT_C;
    case 'D':
        return IDC_LAYOUT_D;
    case 'E':
        return IDC_LAYOUT_E;
    case 'F':
        return IDC_LAYOUT_F;
    case 'G':
        return IDC_LAYOUT_G;
    case 'H':
        return IDC_LAYOUT_H;
    case 'I':
        return IDC_LAYOUT_I;
    case 'J':
        return IDC_LAYOUT_J;
    case 'K':
        return IDC_LAYOUT_K;
    case 'L':
        return IDC_LAYOUT_L;
    case 'M':
        return IDC_LAYOUT_M;
    case 'N':
        return IDC_LAYOUT_N;
    case 'O':
        return IDC_LAYOUT_O;
    case 'P':
        return IDC_LAYOUT_P;
    case 'Q':
        return IDC_LAYOUT_Q;
    case 'R':
        return IDC_LAYOUT_R;
    case 'S':
        return IDC_LAYOUT_S;
    case 'T':
        return IDC_LAYOUT_T;
    case 'U':
        return IDC_LAYOUT_U;
    case 'V':
        return IDC_LAYOUT_V;
    case 'W':
        return IDC_LAYOUT_W;
    case 'X':
        return IDC_LAYOUT_X;
    case 'Y':
        return IDC_LAYOUT_Y;
    }
    return 0;
}

// FUNCTION v902 0x00434700
void DialogEditUnitPattern::ShowLayout()
{
    RGSSetOfLayoutPatterns& patterns = (RGSSetOfLayoutPatterns&)((const Class_0049fb90&)m_quest).UnitPatterns();
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pPatterns->GetItemData(m_nPattern));
    if (pPattern != NULL)
    {
        CButton* pButton;
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_A));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_B));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_C));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_D));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_E));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_F));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_G));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_H));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_I));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_J));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_K));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_L));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_M));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_N));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_O));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_P));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Q));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_R));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_S));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_T));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_U));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_V));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_W));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_X));
        pButton->SetWindowText("-");
        pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Y));
        pButton->SetWindowText("-");

        CString strText;
        char szNumber[16];
        for (int i = 0; i < pPattern->FUN_005a3690(); i++)
        {
            RGSLayoutNode* pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(i);
            sprintf(szNumber, "%d", i);
            for (int j = 0; j < pUnit->FUN_005acdd0(); j++)
            {
                switch (pUnit->FUN_005acb50(j))
                {
                case 'A':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_A));
                    break;
                case 'B':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_B));
                    break;
                case 'C':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_C));
                    break;
                case 'D':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_D));
                    break;
                case 'E':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_E));
                    break;
                case 'F':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_F));
                    break;
                case 'G':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_G));
                    break;
                case 'H':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_H));
                    break;
                case 'I':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_I));
                    break;
                case 'J':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_J));
                    break;
                case 'K':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_K));
                    break;
                case 'L':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_L));
                    break;
                case 'M':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_M));
                    break;
                case 'N':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_N));
                    break;
                case 'O':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_O));
                    break;
                case 'P':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_P));
                    break;
                case 'Q':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Q));
                    break;
                case 'R':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_R));
                    break;
                case 'S':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_S));
                    break;
                case 'T':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_T));
                    break;
                case 'U':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_U));
                    break;
                case 'V':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_V));
                    break;
                case 'W':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_W));
                    break;
                case 'X':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_X));
                    break;
                case 'Y':
                    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Y));
                    break;
                }
                pButton->GetWindowText(strText);
                if (strText == "-")
                    pButton->SetWindowText(szNumber);
                else
                    pButton->SetWindowText("*");
            }
        }
    }
}

// FUNCTION v902 0x00434fa0
void DialogEditUnitPattern::ShowUnit(RGSLayoutNode* pUnit)
{
    m_bA = FALSE;
    m_bB = FALSE;
    m_bC = FALSE;
    m_bD = FALSE;
    m_bE = FALSE;
    m_bF = FALSE;
    m_bG = FALSE;
    m_bH = FALSE;
    m_bI = FALSE;
    m_bJ = FALSE;
    m_bK = FALSE;
    m_bL = FALSE;
    m_bM = FALSE;
    m_bN = FALSE;
    m_bO = FALSE;
    m_bP = FALSE;
    m_bQ = FALSE;
    m_bR = FALSE;
    m_bS = FALSE;
    m_bT = FALSE;
    m_bU = FALSE;
    m_bV = FALSE;
    m_bW = FALSE;
    m_bX = FALSE;
    m_bY = FALSE;
    for (int i = 0; i < pUnit->FUN_005acdd0(); i++)
    {
        switch (pUnit->FUN_005acb50(i))
        {
        case 'A':
            m_bA = TRUE;
            break;
        case 'B':
            m_bB = TRUE;
            break;
        case 'C':
            m_bC = TRUE;
            break;
        case 'D':
            m_bD = TRUE;
            break;
        case 'E':
            m_bE = TRUE;
            break;
        case 'F':
            m_bF = TRUE;
            break;
        case 'G':
            m_bG = TRUE;
            break;
        case 'H':
            m_bH = TRUE;
            break;
        case 'I':
            m_bI = TRUE;
            break;
        case 'J':
            m_bJ = TRUE;
            break;
        case 'K':
            m_bK = TRUE;
            break;
        case 'L':
            m_bL = TRUE;
            break;
        case 'M':
            m_bM = TRUE;
            break;
        case 'N':
            m_bN = TRUE;
            break;
        case 'O':
            m_bO = TRUE;
            break;
        case 'P':
            m_bP = TRUE;
            break;
        case 'Q':
            m_bQ = TRUE;
            break;
        case 'R':
            m_bR = TRUE;
            break;
        case 'S':
            m_bS = TRUE;
            break;
        case 'T':
            m_bT = TRUE;
            break;
        case 'U':
            m_bU = TRUE;
            break;
        case 'V':
            m_bV = TRUE;
            break;
        case 'W':
            m_bW = TRUE;
            break;
        case 'X':
            m_bX = TRUE;
            break;
        case 'Y':
            m_bY = TRUE;
            break;
        }
    }
    ShowLayout();
    UpdateData(FALSE);
}

// FUNCTION v902 0x004351e0
void DialogEditUnitPattern::OnSelendokTerrain()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    CComboBox* pTerrain = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCED_TERRAIN));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.UnitPatterns().FUN_v1522_00542760(pPatterns->GetItemData(m_nPattern));
    if (pPattern != NULL)
        pPattern->FUN_005a3c20(pTerrain->GetItemData(pTerrain->GetCurSel()));
}

// FUNCTION v902 0x00435290
void DialogEditUnitPattern::StoreUnit()
{
    UpdateData(TRUE);
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.UnitPatterns().FUN_v1522_00542760(pPatterns->GetItemData(m_nPattern));
    if (pPattern != NULL && pPattern->FUN_005a3690() != 0)
    {
        RGSLayoutNode* pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(m_nUnit);
        if (pUnit != NULL)
        {
            pUnit->FUN_005acd90();
            if (m_bA == TRUE)
                pUnit->FUN_005acbc0('A');
            if (m_bB == TRUE)
                pUnit->FUN_005acbc0('B');
            if (m_bC == TRUE)
                pUnit->FUN_005acbc0('C');
            if (m_bD == TRUE)
                pUnit->FUN_005acbc0('D');
            if (m_bE == TRUE)
                pUnit->FUN_005acbc0('E');
            if (m_bF == TRUE)
                pUnit->FUN_005acbc0('F');
            if (m_bG == TRUE)
                pUnit->FUN_005acbc0('G');
            if (m_bH == TRUE)
                pUnit->FUN_005acbc0('H');
            if (m_bI == TRUE)
                pUnit->FUN_005acbc0('I');
            if (m_bJ == TRUE)
                pUnit->FUN_005acbc0('J');
            if (m_bK == TRUE)
                pUnit->FUN_005acbc0('K');
            if (m_bL == TRUE)
                pUnit->FUN_005acbc0('L');
            if (m_bM == TRUE)
                pUnit->FUN_005acbc0('M');
            if (m_bN == TRUE)
                pUnit->FUN_005acbc0('N');
            if (m_bO == TRUE)
                pUnit->FUN_005acbc0('O');
            if (m_bP == TRUE)
                pUnit->FUN_005acbc0('P');
            if (m_bQ == TRUE)
                pUnit->FUN_005acbc0('Q');
            if (m_bR == TRUE)
                pUnit->FUN_005acbc0('R');
            if (m_bS == TRUE)
                pUnit->FUN_005acbc0('S');
            if (m_bT == TRUE)
                pUnit->FUN_005acbc0('T');
            if (m_bU == TRUE)
                pUnit->FUN_005acbc0('U');
            if (m_bV == TRUE)
                pUnit->FUN_005acbc0('V');
            if (m_bW == TRUE)
                pUnit->FUN_005acbc0('W');
            if (m_bX == TRUE)
                pUnit->FUN_005acbc0('X');
            if (m_bY == TRUE)
                pUnit->FUN_005acbc0('Y');
        }
    }
}

// FUNCTION v902 0x004354d0
void DialogEditUnitPattern::CheckPalace()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.UnitPatterns().FUN_v1522_00542760(pPatterns->GetItemData(pPatterns->GetCurSel()));
    if (pPattern != NULL)
    {
        for (int i = 0; i < pPattern->FUN_005a3690(); i++)
        {
            RGSLayoutNode* pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(i);
            if (strncmp(pUnit->FUN_005ace30().data(), "Palace", 6) == 0 || strncmp(pUnit->FUN_005ace30().data(), "Outpost", 7) == 0)
                pPattern->FUN_005a4d50(1);
        }
    }
}

// FUNCTION v902 0x004355a0
void DialogEditUnitPattern::StorePattern()
{
    UpdateData(TRUE);
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.UnitPatterns().FUN_v1522_00542760(pPatterns->GetItemData(m_nPattern));
    if (pPattern != NULL)
    {
        CComboBox* pTerrain = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCED_TERRAIN));
        pPattern->FUN_005a3c20(pTerrain->GetItemData(pTerrain->GetCurSel()));
        if (m_bTerrain)
            pPattern->FUN_005a3c30(true);
        else
            pPattern->FUN_005a3c30(false);
        CComboBox* pResolution = dynamic_cast<CComboBox*>(GetDlgItem(IDC_RESOLUTION));
        switch (pResolution->GetCurSel())
        {
        case 0:
            pPattern->FUN_005a3c00(1);
            break;
        case 1:
            pPattern->FUN_005a3c00(3);
            break;
        case 2:
            pPattern->FUN_005a3c00(5);
            break;
        case 3:
            pPattern->FUN_005a3c00(10);
            break;
        }
        CheckPalace();
        StoreUnit();
    }
}

// FUNCTION v902 0x004356e0
void DialogEditUnitPattern::SelectPattern(int nKey)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    for (int i = 0; i < pPatterns->GetCount(); i++)
    {
        if (pPatterns->GetItemData(i) == nKey)
            m_nPattern = i;
    }
}

// FUNCTION v902 0x00435770
BOOL DialogEditUnitPattern::PreTranslateMessage(MSG* pMsg)
{
    if (m_pToolTip != NULL)
        m_pToolTip->RelayEvent(pMsg);
    return CDialog::PreTranslateMessage(pMsg);
}

// FUNCTION v902 0x004357b0
void DialogEditUnitPattern::OnOK()
{
    StorePattern();
    CDialog::OnOK();
}

// FUNCTION v902 0x004357c0
void DialogEditUnitPattern::ShowUnits(int nUnit)
{
    m_nUnit = nUnit;
    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT));
    pUnits->ResetContent();
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.LookupA(pPatterns->GetItemData(m_nPattern));
    if (pPattern->FUN_005a3690() != 0)
    {
        pUnits->EnableWindow(TRUE);
        m_buttonRemoveUnit.EnableWindow(TRUE);
        m_buttonAddUnit.EnableWindow(TRUE);
        CYString strText;
        for (int i = 0; i < pPattern->FUN_005a3690(); i++)
        {
            RGSLayoutNode* pUnit = &NODE(pPattern->FUN_005a3bd0(i));
            if (pUnit != NULL)
            {
                GameDescData* pDesc = g_006fa8b4->Rec(pUnit->FUN_005ac000());
                if (pDesc != NULL)
                {
                    FUN_v26_004d3a90(&strText, "%d - %s", i, g_006fa8b4->GetName(pDesc).print());
                    int nNew = pUnits->AddString(strText.data());
                    if (nNew >= 0)
                        pUnits->SetItemData(nNew, pUnit->FUN_005ac000());
                }
                else
                {
                    LogPrintf_004bb6a0("Missing Unit Description for %c%c%c%c\r\n", (char)pUnit->FUN_005ac000(), (char)(pUnit->FUN_005ac000() >> 8), (char)(pUnit->FUN_005ac000() >> 16), (char)(pUnit->FUN_005ac000() >> 24));
                }
            }
        }
        pUnits->SetCurSel(m_nUnit);
        RGSLayoutNode* pUnit = &NODE(pPattern->FUN_005a3bd0(m_nUnit));
        if (pUnit != NULL)
        {
            EnableLayout(TRUE);
            ShowUnit(pUnit);
        }
        else
        {
            EnableLayout(FALSE);
        }
    }
    else
    {
        pUnits->EnableWindow(FALSE);
        m_buttonRemoveUnit.EnableWindow(FALSE);
        m_buttonAddUnit.EnableWindow(m_quest.UnitPatterns().Size() != 0);
        EnableLayout(FALSE);
        RGSLayoutNode unit;
        ShowUnit(&unit);
    }
    UpdateData(FALSE);
}

// FUNCTION v902 0x00435ad0
void DialogEditUnitPattern::ShowPattern(int nItem)
{
    if (m_nPattern != nItem)
    {
        m_nPattern = nItem;
        m_nUnit = 0;
    }
    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    if (patterns.Size() != 0)
    {
        m_comboTerrain.EnableWindow(TRUE);
        m_comboResolution.EnableWindow(TRUE);
        m_comboPattern.EnableWindow(TRUE);
        m_buttonNew.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(TRUE);
        m_buttonForceTerrain.EnableWindow(TRUE);

        pPatterns->SetCurSel(m_nPattern);
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.LookupA(pPatterns->GetItemData(m_nPattern));
        CComboBox* pTerrain = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCED_TERRAIN));
        if (pPattern->FUN_005a3c40())
        {
            pTerrain->EnableWindow(TRUE);
            m_bTerrain = TRUE;
        }
        else
        {
            pTerrain->EnableWindow(FALSE);
            m_bTerrain = FALSE;
        }
        int nSelect = 0;
        for (int i = 0; i < pTerrain->GetCount(); i++)
        {
            int nData = pTerrain->GetItemData(i);
            if (pPattern->FUN_005a3c10() == nData)
                nSelect = i;
        }
        pTerrain->SetCurSel(nSelect);

        CComboBox* pResolution = dynamic_cast<CComboBox*>(GetDlgItem(IDC_RESOLUTION));
        switch (pPattern->FUN_005a3bf0())
        {
        case 1:
            pResolution->SetCurSel(0);
            break;
        case 3:
            pResolution->SetCurSel(1);
            break;
        case 5:
            pResolution->SetCurSel(2);
            break;
        case 10:
            pResolution->SetCurSel(3);
            break;
        default:
            pResolution->SetCurSel(2);
            break;
        }
    }
    else
    {
        m_comboTerrain.EnableWindow(FALSE);
        m_comboResolution.EnableWindow(FALSE);
        m_comboPattern.EnableWindow(FALSE);
        m_buttonDelete.EnableWindow(FALSE);
        m_buttonForceTerrain.EnableWindow(FALSE);
    }
    ShowUnits(m_nUnit);
}

// FUNCTION v902 0x00435d80
BOOL DialogEditUnitPattern::OnInitDialog()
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
        m_pToolTip->AddTool(&m_comboResolution, "The number of map tiles between grids in the pattern layout.");
        m_pToolTip->AddTool(&m_comboPattern, "The unit Pattern that is being edited.");
        m_pToolTip->AddTool(&m_comboUnit, "The selected unit in the pattern.\r\nEach unit can appear more than once in the layout, but it will only be placed once at one of those locations when the pattern is placed on the map.  To place the same type of unit more than once, create a new unit instance of the same type.");
        m_pToolTip->AddTool(&m_buttonNew, "Add a new unit pattern.");
        m_pToolTip->AddTool(&m_buttonDelete, "Remove the currently selected unit pattern.");
        m_pToolTip->AddTool(&m_buttonAddUnit, "Add a new unit to the selected pattern.");
        m_pToolTip->AddTool(&m_buttonRemoveUnit, "Remove the currently selected unit from the pattern.");
        m_pToolTip->AddTool(&m_buttonForceTerrain, "If enabled, when the pattern is placed, the terrain underneath the pattern will be forced to a specific terrain type.");
        m_pToolTip->AddTool(&m_comboTerrain, "The terrain that will be placed underneath the pattern.");
        m_pToolTip->AddTool(&m_buttonY);
        m_pToolTip->AddTool(&m_buttonX);
        m_pToolTip->AddTool(&m_buttonW);
        m_pToolTip->AddTool(&m_buttonV);
        m_pToolTip->AddTool(&m_buttonU);
        m_pToolTip->AddTool(&m_buttonT);
        m_pToolTip->AddTool(&m_buttonS);
        m_pToolTip->AddTool(&m_buttonR);
        m_pToolTip->AddTool(&m_buttonQ);
        m_pToolTip->AddTool(&m_buttonP);
        m_pToolTip->AddTool(&m_buttonO);
        m_pToolTip->AddTool(&m_buttonN);
        m_pToolTip->AddTool(&m_buttonM);
        m_pToolTip->AddTool(&m_buttonL);
        m_pToolTip->AddTool(&m_buttonK);
        m_pToolTip->AddTool(&m_buttonJ);
        m_pToolTip->AddTool(&m_buttonI);
        m_pToolTip->AddTool(&m_buttonH);
        m_pToolTip->AddTool(&m_buttonG);
        m_pToolTip->AddTool(&m_buttonF);
        m_pToolTip->AddTool(&m_buttonE);
        m_pToolTip->AddTool(&m_buttonD);
        m_pToolTip->AddTool(&m_buttonC);
        m_pToolTip->AddTool(&m_buttonB);
        m_pToolTip->AddTool(&m_buttonA);
        m_pToolTip->Activate(TRUE);
    }

    CComboBox* pTerrain = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCED_TERRAIN));
    pTerrain->ResetContent();
    for (int i = 0; i < m_quest.FUN_004a0720(); i++)
    {
        Class_005b6410& patch = (Class_005b6410&)((Small_v1522_004e3970&)m_quest).f(i);
        int nNew = pTerrain->AddString(patch.GetName().data());
        if (nNew >= 0)
            pTerrain->SetItemData(nNew, patch.GetM00());
    }

    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    pPatterns->ResetContent();
    for (int i = 0; i < patterns.Size(); i++)
    {
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.UnitPatterns().FUN_v1522_00542950(i);
        int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
    }
    SelectPattern(m_nFirst);
    ShowPattern(m_nPattern);
    return TRUE;
}

// FUNCTION v902 0x004362e0
void DialogEditUnitPattern::OnClickedAddUnit()
{
    DialogAddUnit dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
        CYString strName = dialog.GetName();
        unsigned int nUnit = dialog.GetUnit();
        RGSLayoutNode unit(strName, nUnit, 0);
        RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pPatterns->GetItemData(m_nPattern));
        if (pPattern != NULL)
        {
            pPattern->FUN_005a36b0((const Elem_005ac310&)unit);
            ShowUnits(pPattern->FUN_005a3690() - 1);
        }
    }
}

// FUNCTION v902 0x00436430
void DialogEditUnitPattern::OnClickedRemoveUnit()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    int nKey = pPatterns->GetItemData(m_nPattern);
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(nKey);
    if (pPattern != NULL)
    {
        CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT));
        DialogDelete dialog(this);
        CString strText;
        pUnits->GetWindowText(strText);
        CYString strName(strText);
        dialog.SetName(strName);
        if (dialog.DoModal() == IDOK)
        {
            int nUnit = pUnits->GetCurSel();
            m_quest.FUN_0049f030(nKey, nUnit);
            pPattern->FUN_005a3900(&m_quest, nUnit);
            ShowUnits(0);
        }
        CheckPalace();
    }
}

// FUNCTION v902 0x004365d0
void DialogEditUnitPattern::OnClickedLayout()
{
    StoreUnit();
    ShowUnits(m_nUnit);
}

// FUNCTION v902 0x004365f0
BOOL DialogEditUnitPattern::OnToolTipText(UINT nID, NMHDR* pNMHDR, LRESULT* pResult)
{
    TOOLTIPTEXT* pText = (TOOLTIPTEXT*)pNMHDR;
    UINT_PTR nTool = pNMHDR->idFrom;
    BOOL bHandled = FALSE;
    s_strToolTip.clear();
    if (pText->uFlags & TTF_IDISHWND)
    {
        nTool = ::GetDlgCtrlID((HWND)nTool);
        if (nTool != 0)
        {
            RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
            CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
            RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pPatterns->GetItemData(m_nPattern));
            if (pPattern != NULL)
            {
                for (int i = 0; i < pPattern->FUN_005a3690(); i++)
                {
                    RGSLayoutNode* pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(i);
                    for (int j = 0; j < pUnit->FUN_005acdd0(); j++)
                    {
                        if (nTool == LayoutButton(pUnit->FUN_005acb50(j)))
                        {
                            unsigned long nTag = pUnit->FUN_005ac000();
                            GameDescData* pDesc = g_006fa8b4->Rec(nTag);
                            if (pDesc != NULL)
                            {
                                if (s_strToolTip.length() != 0)
                                    FUN_v26_004d3b50(&s_strToolTip, "\r\n");
                                FUN_v26_004d3b50(&s_strToolTip, "%d - %s", i, g_006fa8b4->GetName(pDesc).print());
                            }
                        }
                    }
                }
            }
            pText->hinst = AfxGetResourceHandle();
            pText->lpszText = (char*)s_strToolTip.data();
            bHandled = TRUE;
        }
    }
    *pResult = 0;
    return bHandled;
}

// FUNCTION v902 0x004367f0
void DialogEditUnitPattern::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    int nItem = pPatterns->GetCurSel();
    if (nItem != m_nPattern)
    {
        StorePattern();
        ShowPattern(nItem);
    }
}

// FUNCTION v902 0x00436850
void DialogEditUnitPattern::OnSelendokUnit()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    StoreUnit();
    CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT));
    ShowUnits(pUnits->GetCurSel());
}

// FUNCTION v902 0x004368c0
void DialogEditUnitPattern::FillPatterns(int nItem)
{
    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
    pPatterns->ResetContent();
    for (int i = 0; i < patterns.Size(); i++)
    {
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.UnitPatterns().FUN_005a9dc0(i);
        int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
    }
    pPatterns->SetCurSel(nItem);
    ShowPattern(nItem);
}

// FUNCTION v902 0x004369b0
void DialogEditUnitPattern::OnClickedNew()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSLayoutPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(patterns.FindTag(strName));
        patterns.Add((Value_005a2d40*)&pattern);
        FillPatterns(0);
        SelectPattern(pattern.FUN_005a4c70());
        ShowPattern(m_nPattern);
    }
}

// FUNCTION v902 0x00436af0
void DialogEditUnitPattern::OnClickedDelete()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.UnitPatterns();
    if (patterns.Size() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERNS));
        int nKey = pPatterns->GetItemData(m_nPattern);
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.LookupA(nKey);
        NameList users = m_quest.FUN_0049f940(nKey);
        if (users.entries() != 0)
        {
            DialogCannotDelete dialog(this);
            dialog.SetUsers(users);
            dialog.DoModal();
        }
        else
        {
            DialogDelete dialog(this);
            dialog.SetName(pPattern->FUN_005a4c90());
            if (dialog.DoModal() == IDOK)
            {
                m_quest.FUN_0049ef80(nKey);
                patterns.Remove(nKey);
                FillPatterns(0);
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditUnitPattern, CDialog)
    ON_BN_CLICKED(IDC_UNIT_DEFAULT, OnClicked1055)
    ON_CBN_SELENDOK(IDC_UNIT_PATTERNS, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_CBN_SELENDOK(IDC_UNIT, OnSelendokUnit)
    ON_CBN_SELENDOK(IDC_FORCED_TERRAIN, OnSelendokTerrain)
    ON_BN_CLICKED(IDC_ADD_UNIT, OnClickedAddUnit)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
    ON_BN_CLICKED(IDC_REMOVE_UNIT, OnClickedRemoveUnit)
    ON_BN_CLICKED(IDC_FORCE_TERRAIN, OnClickedForceTerrain)
    ON_BN_CLICKED(IDC_LAYOUT_A, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_B, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_C, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_D, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_E, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_F, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_G, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_H, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_I, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_J, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_K, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_L, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_M, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_N, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_O, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_P, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_Q, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_R, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_S, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_T, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_U, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_V, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_W, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_X, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_Y, OnClickedLayout)
    ON_NOTIFY_EX(TTN_NEEDTEXT, 0, OnToolTipText)
END_MESSAGE_MAP()
