#pragma once

// The progress dialog of the compiler's component gallery.
class CProgressDlg : public CDialog
{
public:
    CProgressDlg(UINT nCaptionID = 0);
    ~CProgressDlg();

    BOOL Create(CWnd* pParent = NULL);
    void SetRange(int nLower, int nUpper);
    int SetStep(int nStep);
    int SetPos(int nPos);
    int OffsetPos(int nPos);
    int StepIt();

    enum { IDD = IDD_PROGRESS };
    CProgressCtrl m_Progress;

    virtual BOOL DestroyWindow();

protected:
    virtual void DoDataExchange(CDataExchange* pDX);

    UINT m_nCaptionID;
    int m_nLower;
    int m_nUpper;
    int m_nStep;
    BOOL m_bParentDisabled;

    void ReEnableParent();

    virtual void OnCancel();
    virtual void OnOK() {}
    void UpdatePercent(int nCurrent);
    void PumpMessages();

    virtual BOOL OnInitDialog();
    DECLARE_MESSAGE_MAP()
};
