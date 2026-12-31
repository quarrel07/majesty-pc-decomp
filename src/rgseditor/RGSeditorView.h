#pragma once

class CRGSeditorDoc;

// a document's window; the map of a quest
class CRGSeditorView : public CScrollView
{
protected:
    CRGSeditorView();
    DECLARE_DYNCREATE(CRGSeditorView)

public:
    CRGSeditorDoc* GetDocument() const { return reinterpret_cast<CRGSeditorDoc*>(m_pDocument); }
    void UpdateScroll();

    virtual void OnDraw(CDC* pDC);
    virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
    virtual BOOL OnScroll(UINT nScrollCode, UINT nPos, BOOL bDoScroll = TRUE);
    virtual BOOL OnScrollBy(CSize sizeScroll, BOOL bDoScroll = TRUE);

protected:
    virtual void OnInitialUpdate();
    virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);

public:
    virtual ~CRGSeditorView();

protected:
    afx_msg void OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
    afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
    afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
    DECLARE_MESSAGE_MAP()
};
