#pragma once
#include "rgseditor/questdata.h"

// The patterns of landscape: up to ten patterns of objects, how much and how clumpy.
class DialogEditLandscape : public CDialog
{
public:
    DialogEditLandscape(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_LANDSCAPE };

    CComboBox m_comboPattern;
    CSliderCtrl m_sliderShare9;
    CSliderCtrl m_sliderShare10;
    CSliderCtrl m_sliderShare8;
    CSliderCtrl m_sliderShare7;
    CSliderCtrl m_sliderShare6;
    CSliderCtrl m_sliderShare5;
    CSliderCtrl m_sliderShare4;
    CSliderCtrl m_sliderShare3;
    CSliderCtrl m_sliderShare2;
    CSliderCtrl m_sliderShare1;
    CComboBox m_comboType10;
    CComboBox m_comboType9;
    CComboBox m_comboType8;
    CComboBox m_comboType7;
    CComboBox m_comboType6;
    CComboBox m_comboType5;
    CComboBox m_comboType4;
    CComboBox m_comboType3;
    CComboBox m_comboType2;
    CComboBox m_comboType1;
    CSliderCtrl m_sliderClump10;
    CSliderCtrl m_sliderClump9;
    CSliderCtrl m_sliderClump8;
    CSliderCtrl m_sliderClump7;
    CSliderCtrl m_sliderClump6;
    CSliderCtrl m_sliderClump5;
    CSliderCtrl m_sliderClump4;
    CSliderCtrl m_sliderClump3;
    CSliderCtrl m_sliderClump2;
    CSliderCtrl m_sliderClump1;
    int m_nNumber2;
    int m_nNumber1;
    int m_nNumber3;
    int m_nNumber4;
    int m_nNumber5;
    int m_nNumber6;
    int m_nNumber7;
    int m_nNumber8;
    int m_nNumber9;
    int m_nNumber10;

    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void ShowPattern();
    void StorePattern(int nItem);
    void FillPatterns(int nItem);

    afx_msg void OnSelendokPattern();
    afx_msg void OnClickedNew();
    afx_msg void OnClickedDelete();
    afx_msg void OnClickedEditMobjects();
    afx_msg void OnReleasedCaptureShare(NMHDR* pNMHDR, LRESULT* pResult);
    DECLARE_MESSAGE_MAP()

    int m_nItem;
    int m_nNone;                                    // the item of the types' lists that stands for no pattern
    Class_005b4630 m_constants;
};
