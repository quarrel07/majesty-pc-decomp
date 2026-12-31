#pragma once
#include "rgseditor/questdata.h"

// The patterns of regions: up to ten patches, how much and how clumpy.
class DialogEditRegion : public CDialog
{
public:
    DialogEditRegion(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_REGION };
    enum { TYPES = 10 };

    CButton m_buttonMultiplayer;
    CButton m_buttonFreestyle;
    CComboBox m_comboPattern;
    CComboBox m_comboType[TYPES];
    CSliderCtrl m_sliderShare[TYPES];
    CSliderCtrl m_sliderClump[TYPES];
    BOOL m_bFreestyle;
    BOOL m_bMultiplayer;
    CString m_strName;
    int m_nNumber[TYPES];
    Class_0049fb90 m_quest;
    Class_005b4630 m_constants;

    void SetRegion(int nRegion) { m_nRegion = nRegion; }
    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    RGSDistributionPattern* GetPattern();
    void ShowPattern();
    void FillPatterns(int nRegion);
    void StoreType(int i);

    afx_msg void OnSelendokPattern();
    afx_msg void OnClickedNew();
    afx_msg void OnClickedDelete();
    afx_msg void OnClickedFreestyle();
    afx_msg void OnClickedMultiplayer();
    afx_msg void OnEditchangePattern();
    afx_msg void OnClickedEditPatches();
    afx_msg void OnReleasedCaptureShare(NMHDR* pNMHDR, LRESULT* pResult);
    afx_msg void OnSelendokType1();
    afx_msg void OnSelendokType2();
    afx_msg void OnSelendokType3();
    afx_msg void OnSelendokType4();
    afx_msg void OnSelendokType5();
    afx_msg void OnSelendokType6();
    afx_msg void OnSelendokType7();
    afx_msg void OnSelendokType8();
    afx_msg void OnSelendokType9();
    afx_msg void OnSelendokType10();
    afx_msg void OnReleasedCaptureClump(NMHDR* pNMHDR, LRESULT* pResult);
    afx_msg void OnClickedIsDefault();
    DECLARE_MESSAGE_MAP()

    int m_nRegion;                                  // the number of the pattern that is shown
    int m_nNone;                                    // the item of the types' lists that stands for no patch
    CButton m_buttonNew;
    CButton m_buttonDelete;
    CButton m_buttonIsDefault;
};
