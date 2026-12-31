#pragma once
#include "rgseditor/checkedstring.h"

// asks for a note on the change before an upload to the Workshop
class DialogSteamWorkshopUploadConfirm : public CDialog
{
    DECLARE_DYNAMIC(DialogSteamWorkshopUploadConfirm)

public:
    DialogSteamWorkshopUploadConfirm(CWnd* pParent = NULL);
    virtual ~DialogSteamWorkshopUploadConfirm();

    CYString GetNote();

    enum { IDD = IDD_WORKSHOP_CONFIRM };

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    afx_msg void OnBnClickedOk();
    afx_msg void OnNMClickAgreement(NMHDR* pNMHDR, LRESULT* pResult);
    DECLARE_MESSAGE_MAP()

    CEdit m_noteEdit;
    CYString m_note;
    CLinkCtrl m_agreement;
};
