#pragma once

// shows how far an upload to the Workshop is
class DialogSteamWorkshopUploadProgress : public CDialog
{
    DECLARE_DYNAMIC(DialogSteamWorkshopUploadProgress)

public:
    DialogSteamWorkshopUploadProgress(CWnd* pParent = NULL);
    virtual ~DialogSteamWorkshopUploadProgress();

    void SetUpdate(unsigned __int64 update) { m_update = update; }

    enum { IDD = IDD_WORKSHOP_PROGRESS };

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    afx_msg void OnTimer(UINT_PTR nIDEvent);
    afx_msg void OnClose();
    afx_msg void OnBnClickedOk();
    DECLARE_MESSAGE_MAP()

    CProgressCtrl m_progress;
    CStatic m_status;
    unsigned __int64 m_update;
    bool m_running;
    CStatic m_step;
    int m_lastStep;
    UINT_PTR m_timer;
};
