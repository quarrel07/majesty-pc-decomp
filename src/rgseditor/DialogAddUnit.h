#pragma once
#include "rgseditor/questdata.h"

// Asks for a kind of unit.
class DialogAddUnit : public CDialog
{
public:
    DialogAddUnit(CWnd* pParent = NULL);

    enum { IDD = IDD_ADD_UNIT };

    CComboBox m_comboType;
    CComboBox m_comboUnit;

    const CYString& GetName() const;
    unsigned int GetUnit() const;

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void StoreUnit();
    void FillUnits(int nKind);
    void FillKinds(int nKind);

    afx_msg void OnSelendokUnit();
    afx_msg void OnSelendokKind();
    DECLARE_MESSAGE_MAP()

    CYString m_strName;
    unsigned int m_nUnit;
};
