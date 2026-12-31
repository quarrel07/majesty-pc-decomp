#pragma once

class CErrorLogPane;
class CYString;

class CMainFrame : public CFrameWndEx
{
    DECLARE_DYNCREATE(CMainFrame)

public:
    CMainFrame();
    virtual ~CMainFrame();

    virtual BOOL PreCreateWindow(CREATESTRUCT& cs);

    void AddToLog(LPCSTR text, size_t length);
    void AddToLog(LPCWSTR text, size_t length);
    void AddToLog(const CYString& text);
    void AddLogLine(bool always);

protected:
    void ShowLogPane();
    void SaveView();
    void MakeView(int view);
    void SwitchView(int view);

    afx_msg void OnEditConstantValues();
    afx_msg void OnEditFeatures();
    afx_msg void OnEditMobjects();
    afx_msg void OnEditSurfaces();
    afx_msg void OnEditRegions();
    afx_msg void OnEditTerrain();
    afx_msg void OnEditLandscape();
    afx_msg void OnUpdateFileSave(CCmdUI* pCmdUI);
    afx_msg void OnUpdateFileSaveAs(CCmdUI* pCmdUI);
    afx_msg void OnUpdate32782(CCmdUI* pCmdUI);
    afx_msg void On32782();
    afx_msg void OnSaveMap();
    afx_msg void OnUpdateSaveMap(CCmdUI* pCmdUI);
    afx_msg void OnSaveMapImage();
    afx_msg void OnUpdateSaveMapImage(CCmdUI* pCmdUI);
    afx_msg void OnUpload();
    afx_msg void OnUpdateUpload(CCmdUI* pCmdUI);
    afx_msg void OnEditForcePatterns();
    afx_msg void OnEditUnitPatterns();
    afx_msg void OnEditQuestName();
    afx_msg void OnUpdateEditQuestName(CCmdUI* pCmdUI);
    afx_msg void OnUpdateEditUnitPatterns(CCmdUI* pCmdUI);
    afx_msg void OnUpdateEditForcePatterns(CCmdUI* pCmdUI);
    afx_msg void OnUpdateEditRegions(CCmdUI* pCmdUI);
    afx_msg void OnEditPlayers();
    afx_msg void OnUpdateEditPlayers(CCmdUI* pCmdUI);
    afx_msg void OnCompile();
    afx_msg void OnUpdateCompile(CCmdUI* pCmdUI);
    afx_msg void OnViewMap();
    afx_msg void OnUpdateViewMap(CCmdUI* pCmdUI);
    afx_msg void OnViewProject();
    afx_msg void OnUpdateViewProject(CCmdUI* pCmdUI);
    afx_msg void OnNewQuest();
    afx_msg void OnNewMod();
    afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnShowLog();
    afx_msg void OnClearLog();
    afx_msg void OnClose();
    DECLARE_MESSAGE_MAP()

    CView* m_views[2];                  // the map's and the project's
    int m_view;                         // which one is shown
    CErrorLogPane* m_log;
};

void FUN_v902_0040be60();               // the compiler of the byte code, for the files *.bcd
void FUN_v902_0040bb00();               // at every idle moment
