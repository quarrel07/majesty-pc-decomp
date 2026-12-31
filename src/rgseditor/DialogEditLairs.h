#pragma once
#include "rgseditor/questdata.h"

// FITTED: a function that nobody calls and that asks for the list of iterators' allocate() before the map does: only then the
// map's constructors stand where the program has them
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }

// The lairs of a pattern of units: the data that stand in place of a building's own.
class DialogEditLairs : public CDialog
{
public:
    DialogEditLairs(CWnd* pParent = NULL);
    virtual ~DialogEditLairs();

    enum { IDD = IDD_EDIT_LAIRS };

    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    void SetFirst(int nPattern) { m_nFirst = nPattern; }
    const LairMap& GetLairs() const;
    void SetPattern(const RGSLayoutPattern& pattern);
    void SetLairs(const LairMap& lairs);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();
    virtual BOOL PreTranslateMessage(MSG* pMsg);

    void StoreLair();
    void ShowLair();
    void SelectPattern(int nPattern);
    void FillPatterns(int nPattern);

    afx_msg void OnSelendokPattern();
    afx_msg void OnSelendokBuilding();
    afx_msg void OnClickedSpecial();
    afx_msg void OnReleasedcaptureWeight(NMHDR* pNMHDR, LRESULT* pResult);
    afx_msg void OnClickedOverride();
    DECLARE_MESSAGE_MAP()

    Class_0049fb90 m_quest;
    int m_nFirst;                                   // the pattern of units to begin with
    int m_nPattern;
    int m_nBuilding;
    int m_nNone;                                    // the item of the monsters' lists that stands for no monster
    RGSLayoutPattern m_pattern;                     // the pattern of forces
    LairMap m_lairs;
    CEdit m_editArtifice4;
    CEdit m_editArtifice3;
    CEdit m_editArtifice2;
    CEdit m_editArtifice1;
    CComboBox m_comboBuilding;
    CComboBox m_comboPattern;
    CSliderCtrl m_sliderWeight4;
    CSliderCtrl m_sliderWeight3;
    CSliderCtrl m_sliderWeight2;
    CSliderCtrl m_sliderWeight1;
    CComboBox m_comboMonster4;
    CComboBox m_comboMonster3;
    CComboBox m_comboMonster2;
    CComboBox m_comboMonster1;
    long m_nDispersion;
    long m_nHitPoints;
    long m_nSpawnRate;
    long m_nDifficulty;
    int m_nHistory;
    int m_nArtifice1;
    int m_nArtifice2;
    int m_nArtifice3;
    int m_nArtifice4;
    int m_nPercent1;
    int m_nPercent2;
    int m_nPercent3;
    int m_nPercent4;
    CEdit m_editHitPoints;
    CEdit m_editSpawnRate;
    CEdit m_editDispersion;
    CEdit m_editDifficulty;
    CEdit m_editHistory;
    CButton m_buttonSpecial;
    CButton m_buttonOverride;
    CToolTipCtrl* m_pToolTip;
};
