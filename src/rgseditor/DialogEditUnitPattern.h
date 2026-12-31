#pragma once
#include "rgseditor/questdata.h"

// The patterns of units: which units stand together, and where on a layout of five by five places.
class DialogEditUnitPattern : public CDialog
{
public:
    DialogEditUnitPattern(CWnd* pParent = NULL);
    virtual ~DialogEditUnitPattern();

    enum { IDD = IDD_EDIT_UNIT_PATTERN };

    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }
    void SetPattern(int nKey);

    CButton m_buttonY;
    CButton m_buttonX;
    CButton m_buttonW;
    CButton m_buttonV;
    CButton m_buttonU;
    CButton m_buttonT;
    CButton m_buttonS;
    CButton m_buttonR;
    CButton m_buttonQ;
    CButton m_buttonP;
    CButton m_buttonO;
    CButton m_buttonN;
    CButton m_buttonM;
    CButton m_buttonL;
    CButton m_buttonK;
    CButton m_buttonJ;
    CButton m_buttonI;
    CButton m_buttonH;
    CButton m_buttonG;
    CButton m_buttonF;
    CButton m_buttonE;
    CButton m_buttonD;
    CButton m_buttonC;
    CButton m_buttonB;
    CButton m_buttonA;
    CEdit m_edit8a8;
    int m_n8fc;
    CComboBox m_comboTerrain;
    CComboBox m_comboUnit;
    CComboBox m_comboResolution;
    CComboBox m_comboPattern;
    BOOL m_bTerrain;
    BOOL m_bA;
    BOOL m_bB;
    BOOL m_bC;
    BOOL m_bD;
    BOOL m_bE;
    BOOL m_bF;
    BOOL m_bG;
    BOOL m_bH;
    BOOL m_bI;
    BOOL m_bJ;
    BOOL m_bK;
    BOOL m_bL;
    BOOL m_bM;
    BOOL m_bN;
    BOOL m_bO;
    BOOL m_bP;
    BOOL m_bQ;
    BOOL m_bR;
    BOOL m_bS;
    BOOL m_bT;
    BOOL m_bU;
    BOOL m_bV;
    BOOL m_bW;
    BOOL m_bX;
    BOOL m_bY;
    Class_0049fb90 m_quest;

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();
    virtual BOOL PreTranslateMessage(MSG* pMsg);

    void EnableLayout(BOOL bEnable);
    void ShowLayout();
    void ShowUnit(RGSLayoutNode* pUnit);
    void StoreUnit();
    void CheckPalace();
    void StorePattern();
    void SelectPattern(int nKey);
    void ShowUnits(int nUnit);
    void ShowPattern(int nItem);
    void FillPatterns(int nItem);

    afx_msg void OnClicked1055();
    afx_msg void OnSelendokPattern();
    afx_msg void OnClickedNew();
    afx_msg void OnSelendokUnit();
    afx_msg void OnSelendokTerrain();
    afx_msg void OnClickedAddUnit();
    afx_msg void OnClickedDelete();
    afx_msg void OnClickedRemoveUnit();
    afx_msg void OnClickedForceTerrain();
    afx_msg void OnClickedLayout();
    afx_msg BOOL OnToolTipText(UINT nID, NMHDR* pNMHDR, LRESULT* pResult);
    DECLARE_MESSAGE_MAP()

    int m_nPattern;
    int m_nUnit;
    int m_nFirst;                                   // the number of the pattern to begin with
    CButton m_buttonNew;
    CButton m_buttonDelete;
    CButton m_buttonAddUnit;
    CButton m_buttonRemoveUnit;
    CButton m_buttonForceTerrain;
    CToolTipCtrl* m_pToolTip;
};
