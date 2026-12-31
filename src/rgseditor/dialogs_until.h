// UNTIL the dialogs' own headers: what the main frame needs of the dialogs that are not written yet (the members are those that the destructors in the frame's object name)
#pragma once
#include "rgseditor/questdata.h"

class DialogEditSurface : public CDialog
{
public:
    DialogEditSurface(CWnd* pParent = NULL);
    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }
    CComboBox m_74;
    CComboBox m_c8;
    CComboBox m_11c;
    CComboBox m_170;
    CComboBox m_1c4;
    CSliderCtrl m_218;
    CSliderCtrl m_26c;
    CSliderCtrl m_2c0;
    CSliderCtrl m_314;
    CSliderCtrl m_368;
    CComboBox m_3bc;
    CSliderCtrl m_410;
    CSliderCtrl m_464;
    CSliderCtrl m_4b8;
    CSliderCtrl m_50c;
    CSliderCtrl m_560;
    CComboBox m_5b4;
    CComboBox m_608;
    int m_65c;
    int m_660;
    int m_664;
    int m_668;
    Class_005b4630 m_constants;
};

class DialogEditMobject : public CDialog
{
public:
    DialogEditMobject(CWnd* pParent = NULL);
    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }
    CComboBox m_74;
    CComboBox m_c8;
    CComboBox m_11c;
    CSliderCtrl m_170;
    CSliderCtrl m_1c4;
    CSliderCtrl m_218;
    CComboBox m_26c;
    CComboBox m_2c0;
    CComboBox m_314;
    CComboBox m_368;
    CComboBox m_3bc;
    CComboBox m_410;
    CComboBox m_464;
    CComboBox m_4b8;
    CSliderCtrl m_50c;
    CSliderCtrl m_560;
    CSliderCtrl m_5b4;
    CSliderCtrl m_608;
    CSliderCtrl m_65c;
    int m_6b0;
    int m_6b4;
    int m_6b8;
    int m_6bc;
    int m_6c0;
    int m_6c4;
    int m_6c8;
    int m_6cc;
    int m_6d0;
    int m_6d4;
    int m_6d8;
    int m_6dc;
    Class_005b4630 m_constants;
};

class DialogEditFeature : public CDialog
{
public:
    DialogEditFeature(CWnd* pParent = NULL);
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }
    const Class_005b4630& GetConstants() const { return m_constants; }
    CComboBox m_74;
    CEdit m_c8;
    CEdit m_11c;
    int m_170;
    int m_174;
    Class_005b4630 m_constants;
    int m_288;
    int m_28c;
    int m_290;
};

class DialogEditLandscape : public CDialog
{
public:
    DialogEditLandscape(CWnd* pParent = NULL);
    const Class_005b4630& GetConstants() const { return m_constants; }
    void SetConstants(const Class_005b4630& constants) { m_constants = constants; }
    CComboBox m_74;
    CSliderCtrl m_c8;
    CSliderCtrl m_11c;
    CSliderCtrl m_170;
    CSliderCtrl m_1c4;
    CSliderCtrl m_218;
    CSliderCtrl m_26c;
    CSliderCtrl m_2c0;
    CSliderCtrl m_314;
    CSliderCtrl m_368;
    CSliderCtrl m_3bc;
    CComboBox m_410;
    CComboBox m_464;
    CComboBox m_4b8;
    CComboBox m_50c;
    CComboBox m_560;
    CComboBox m_5b4;
    CComboBox m_608;
    CComboBox m_65c;
    CComboBox m_6b0;
    CComboBox m_704;
    CSliderCtrl m_758;
    CSliderCtrl m_7ac;
    CSliderCtrl m_800;
    CSliderCtrl m_854;
    CSliderCtrl m_8a8;
    CSliderCtrl m_8fc;
    CSliderCtrl m_950;
    CSliderCtrl m_9a4;
    CSliderCtrl m_9f8;
    CSliderCtrl m_a4c;
    int m_aa0;
    int m_aa4;
    int m_aa8;
    int m_aac;
    int m_ab0;
    int m_ab4;
    int m_ab8;
    int m_abc;
    int m_ac0;
    int m_ac4;
    int m_ac8;
    int m_acc;
    Class_005b4630 m_constants;
};

class DialogEditTerrain : public CDialog
{
public:
    DialogEditTerrain(CWnd* pParent = NULL);
    void SetConstants(const Class_005b4630& constants);
    const Class_005b4630& GetConstants() const;
    CComboBox m_74;
    CComboBox m_c8;
    CSliderCtrl m_11c;
    CSliderCtrl m_170;
    CSliderCtrl m_1c4;
    CSliderCtrl m_218;
    CSliderCtrl m_26c;
    CSliderCtrl m_2c0;
    CSliderCtrl m_314;
    CSliderCtrl m_368;
    CSliderCtrl m_3bc;
    CSliderCtrl m_410;
    CComboBox m_464;
    CComboBox m_4b8;
    CComboBox m_50c;
    CComboBox m_560;
    CComboBox m_5b4;
    CComboBox m_608;
    CComboBox m_65c;
    CComboBox m_6b0;
    CComboBox m_704;
    CSliderCtrl m_758;
    CSliderCtrl m_7ac;
    CSliderCtrl m_800;
    CSliderCtrl m_854;
    CSliderCtrl m_8a8;
    CSliderCtrl m_8fc;
    CSliderCtrl m_950;
    CSliderCtrl m_9a4;
    CSliderCtrl m_9f8;
    CSliderCtrl m_a4c;
    int m_aa0;
    int m_aa4;
    Class_005b4630 m_constants;
    CButton m_bb8;
    CButton m_c0c;
};
