#pragma once

class CYString;

// the pane "Log" at the frame's lower edge
class CErrorLogPane : public CDockablePane
{
    DECLARE_DYNAMIC(CErrorLogPane)

public:
    CErrorLogPane();
    virtual ~CErrorLogPane();

    void AddText(LPCSTR text, size_t length);
    void AddText(LPCWSTR text, size_t length);
    void AddText(const CYString& text);
    void AddLine(bool always);
    void Clear();

protected:
    CFont m_font;
    CEdit m_edit;
    char* m_text;
    char* m_textFromWide;

    afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnShowWindow(BOOL bShow, UINT nStatus);
    DECLARE_MESSAGE_MAP()
};
