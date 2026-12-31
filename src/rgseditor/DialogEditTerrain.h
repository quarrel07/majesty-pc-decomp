#pragma once
#include "rgseditor/questdata.h"

// The patterns of terrain: up to ten patterns of surfaces, how much and how clumpy.
class DialogEditTerrain : public CDialog
{
public:
    DialogEditTerrain(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_TERRAIN };

    CComboBox m_comboPattern;
    CComboBox m_comboType9;
    CSliderCtrl m_sliderShare10;
    CSliderCtrl m_sliderShare9;
    CSliderCtrl m_sliderShare8;
    CSliderCtrl m_sliderShare7;
    CSliderCtrl m_sliderShare6;
    CSliderCtrl m_sliderShare5;
    CSliderCtrl m_sliderShare4;
    CSliderCtrl m_sliderShare3;
    CSliderCtrl m_sliderShare2;
    CSliderCtrl m_sliderShare1;
    CComboBox m_comboType10;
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

    const Class_005b4630& GetConstants() const;
    bool SetConstants(const Class_005b4630& constants);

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
    afx_msg void OnClickedEditSurfaces();
    DECLARE_MESSAGE_MAP()

    int m_nItem;
    int m_nNone;                                    // the item of the types' lists that stands for no pattern
    Class_005b4630 m_constants;
    CButton m_buttonNew;
    CButton m_buttonDelete;
};
