#pragma once
#include "rgseditor/questdata.h"

// The settings of fractal heights.
class DialogEditFeature : public CDialog
{
public:
    DialogEditFeature(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_FEATURE };

    CComboBox m_comboPattern;
    CEdit m_editMaxOffset;
    CEdit m_editHurst;
    float m_fHurst;
    float m_fMaxOffset;
    Class_005b4630 m_constants;

    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }
    const Class_005b4630& GetConstants() const { return m_constants; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void ShowSettings(int nItem);
    void StoreSettings(int nItem);
    void FillPatterns(int nItem);

    afx_msg void OnSelendokPattern();
    afx_msg void OnClickedNew();
    afx_msg void OnClickedDelete();
    DECLARE_MESSAGE_MAP()

    int m_n288;
    int m_n28c;
    int m_nItem;
};
