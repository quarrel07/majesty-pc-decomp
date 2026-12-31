#pragma once
#include "rgseditor/questdata.h"

// The patches that a quest's regions are made of.
class DialogEditPatch : public CDialog
{
public:
    DialogEditPatch(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_PATCH };

    CComboBox m_comboPatch;
    CComboBox m_comboLandscape;
    CComboBox m_comboTerrain;
    CComboBox m_comboFractal;
    Class_0049fb90 m_quest;
    Class_005b4630 m_constants;

    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }
    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();
    virtual void OnCancel();

    void StorePatch(int nItem);
    void ShowPatch();
    void FillPatches(int nItem);

    afx_msg void OnSelendokPatch();
    afx_msg void OnClickedNew();
    afx_msg void OnClickedDelete();
    DECLARE_MESSAGE_MAP()

    int m_nItem;
    CButton m_buttonNew;
    CButton m_buttonDelete;
};
