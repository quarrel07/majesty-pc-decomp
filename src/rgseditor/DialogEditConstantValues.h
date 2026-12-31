#pragma once
#include "rgseditor/questdata.h"

// The numbers that a quest's difficulty takes.
class DialogEditConstantValues : public CDialog
{
public:
    DialogEditConstantValues(CWnd* pParent = NULL);

    enum { IDD = IDD_CONSTANT_VALUES };

    CEdit m_edit1139;
    CEdit m_edit1146;
    CComboBox m_comboLevel;
    CEdit m_edit1143;
    CEdit m_edit1140;
    CEdit m_edit1145;
    int m_nValue;

    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }
    Class_005b4630& GetConstants() { return m_constants; }
    const Class_Pair2_005b6a30& GetValues(unsigned int nLevel) const;
    bool SetValues(unsigned int nLevel, const Class_Pair2_005b6a30& values);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();
    virtual void OnCancel();

    void StoreLevel(int nLevel);
    void ShowLevel(int nLevel);

    afx_msg void OnSelendokLevel();
    DECLARE_MESSAGE_MAP()

    int m_nLevel;
    Class_Pair2_005b6a30 m_values[5];

public:
    Class_005b4630 m_constants;
};
