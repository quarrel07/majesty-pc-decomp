#pragma once

// Asks for a name.
class DialogGetName : public CDialog
{
public:
    DialogGetName(CWnd* pParent = NULL);

    enum { IDD = IDD_GET_NAME };

    CYString GetName() const { return m_strName; }
    void SetName(const CYString& strName) { m_strName = strName; }

    CEdit m_editName;
    CYString m_strName;

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    DECLARE_MESSAGE_MAP()
};
