#pragma once
#include "rgseditor/questdata.h"

// The patterns of surfaces: up to five kinds, how much and how clumpy.
class DialogEditSurface : public CDialog
{
public:
    DialogEditSurface(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_SURFACE };

    CComboBox m_comboPattern;
    CComboBox m_comboType5;
    CComboBox m_comboType4;
    CComboBox m_comboType3;
    CComboBox m_comboType2;
    CSliderCtrl m_sliderShare5;
    CSliderCtrl m_sliderShare4;
    CSliderCtrl m_sliderShare3;
    CSliderCtrl m_sliderShare2;
    CSliderCtrl m_sliderShare1;
    CComboBox m_comboType1;
    CSliderCtrl m_sliderClump5;
    CSliderCtrl m_sliderClump4;
    CSliderCtrl m_sliderClump3;
    CSliderCtrl m_sliderClump2;
    CSliderCtrl m_sliderClump1;
    CComboBox m_comboLikes;
    CComboBox m_comboDislikes;

    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void ShowPattern(int nItem);
    void StorePattern();
    void FillPatterns(int nItem);

    afx_msg void OnClickedNew();
    afx_msg void OnSelendokPattern();
    afx_msg void OnClickedDelete();
    DECLARE_MESSAGE_MAP()

    int m_n65c;
    int m_n660;
    int m_nItem;
    int m_nNone;                                    // the item of the kinds' lists that stands for no kind
    Class_005b4630 m_constants;
};
