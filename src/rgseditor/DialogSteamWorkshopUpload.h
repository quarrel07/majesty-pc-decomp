#pragma once
#include "rgseditor/RGSSteam.h"
#include "rgseditor/workshopitem.h"

// puts a mod or a quest into the workshop
class DialogSteamWorkshopUpload : public CDialog
{
    DECLARE_DYNAMIC(DialogSteamWorkshopUpload)

public:
    DialogSteamWorkshopUpload(CWnd* pParent = NULL);
    virtual ~DialogSteamWorkshopUpload();

    enum { IDD = IDD_WORKSHOP_UPLOAD };

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    afx_msg void OnBnClickedChooseFolder();
    afx_msg void OnUpdateSave(CCmdUI* pCmdUI);
    afx_msg void OnUpdateSaveAs(CCmdUI* pCmdUI);
    afx_msg void OnCloseProject();
    afx_msg void OnEnChangeDescription();
    afx_msg void OnEnChangeTitle();
    afx_msg void OnEnChangeFolder();
    afx_msg void OnBnClickedChoosePreview();
    afx_msg void OnLvnItemchangedTags(NMHDR* pNMHDR, LRESULT* pResult);
    afx_msg void OnOpen();
    afx_msg void OnSave();
    afx_msg void OnSaveAs();
    afx_msg void OnUpload();
    afx_msg void OnCbnSelendokVisibility();
    afx_msg void OnClose();
    afx_msg void OnBnClickedUpdateTitle();
    afx_msg void OnBnClickedUpdateDescription();
    afx_msg void OnNMClickAgreement(NMHDR* pNMHDR, LRESULT* pResult);
    afx_msg void OnBnClickedUpdatePreview();
    afx_msg void OnBnClickedUpdateTags();
    DECLARE_MESSAGE_MAP()

    void ShowId();
    bool WaitForSteam();
    void OnItemCreated(CreateItemResult_t* result, bool failed);
    int GetVisibility();
    void ShowValues();
    void TakeValues();
    void Save(bool as);
    void EnableFields();
    void Open();
    bool Upload();

    CComboBox m_visibility;
    CButton m_chooseFolder;
    CEdit m_title;
    CEdit m_description;
    CEdit m_projectFile;
    CEdit m_folder;
    CButton m_updateTitle;
    CButton m_updateDescription;
    CLinkCtrl m_agreement;
    CButton m_choosePreview;
    CEdit m_preview;
    CButton m_updatePreview;
    CEdit m_itemId;
    CListCtrl m_tags;
    CButton m_updateTags;
    WorkshopItem m_item;
    CToolTipCtrl* m_tips;
    bool m_changed;
    bool m_answered;
    CCallResult<DialogSteamWorkshopUpload, CreateItemResult_t> m_created;
};
