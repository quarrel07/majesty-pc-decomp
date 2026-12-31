#pragma once

// Asks whether to save before going on.
class DialogSaveOrNot : public CDialog
{
public:
    DialogSaveOrNot(CWnd* pParent = NULL);

    enum { IDD = IDD_SAVE_OR_NOT };

    const CYString& GetName() const;
    void SetName(const CYString& strName);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();

    DECLARE_MESSAGE_MAP()

    CString m_strText;
    CYString m_strName;
};
