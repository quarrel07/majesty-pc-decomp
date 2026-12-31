#pragma once
#include "rgseditor/questdata.h"

// The patterns of objects: up to eight kinds, how much and a mark of each.
class DialogEditMobject : public CDialog
{
public:
    DialogEditMobject(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_MOBJECT };

    CComboBox m_comboType8;
    CComboBox m_comboType7;
    CComboBox m_comboType6;
    CSliderCtrl m_sliderShare8;
    CSliderCtrl m_sliderShare7;
    CSliderCtrl m_sliderShare6;
    CComboBox m_combo26c;                           // (not in DoDataExchange)
    CComboBox m_combo2c0;                           // (not in DoDataExchange)
    CComboBox m_comboPattern;
    CComboBox m_comboType5;
    CComboBox m_comboType4;
    CComboBox m_comboType3;
    CComboBox m_comboType2;
    CComboBox m_comboType1;
    CSliderCtrl m_sliderShare5;
    CSliderCtrl m_sliderShare4;
    CSliderCtrl m_sliderShare3;
    CSliderCtrl m_sliderShare2;
    CSliderCtrl m_sliderShare1;
    BOOL m_bFlag1;
    BOOL m_bFlag2;
    BOOL m_bFlag3;
    BOOL m_bFlag4;
    BOOL m_bFlag5;
    BOOL m_bFlag6;
    BOOL m_bFlag7;
    BOOL m_bFlag8;

    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void ShowPattern();
    void StorePattern();
    void FillPatterns(int nItem);

    afx_msg void OnClickedNew();
    afx_msg void OnSelendokPattern();
    afx_msg void OnClickedDelete();
    DECLARE_MESSAGE_MAP()

    int m_n6d0;
    int m_n6d4;
    int m_nItem;
    int m_nNone;                                    // the item of the kinds' lists that stands for no kind
    Class_005b4630 m_constants;
};
