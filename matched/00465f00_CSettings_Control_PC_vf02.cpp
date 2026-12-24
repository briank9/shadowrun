// STATUS: MATCH
// DOES: [Menus] Sets up the PC controls screen.
// NAME: CSettings_Control_PC::OnInit
// CSettings_Control_PC::vf02: stores this in a global, switches the scene view, binds the controls page,
// resets some state, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    char pad_4[0x44];       // +0x04..0x47
    unsigned field_48;      // +0x48
    char pad_4c[8];         // +0x4c..0x53
    void vf02(int a, int b);
};

struct CSettings_Control_PC : CXUIBaseScene {
    char pad_54[0x168 - 0x54];
    unsigned field_168;     // +0x168
    char pad_16c[0x1bc - 0x16c];
    int field_1bc;          // +0x1bc
    char pad_1c0[0x1ec - 0x1c0];
    int field_1ec;          // +0x1ec
    int field_1f0;          // +0x1f0
    char pad_1f4[0x208 - 0x1f4];
    bool field_208;         // +0x208
    void BindControls();
    void BindNamedChildren();
    void BuildControlsPage();
    void ParseMarkupTokens(int a);
    void ReleaseSlots();
    void vf02(int a, int b);
};

extern CSettings_Control_PC* g_currentSettingsControlPC;   // 0x011e86c8
extern SceneMgr* g_sceneMgr;                               // 0x011b63d8

// FUNCTION: 00465f00
void CSettings_Control_PC::vf02(int param_2, int param_3) {
    g_currentSettingsControlPC = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    BindControls();
    BindNamedChildren();
    BuildControlsPage();
    ParseMarkupTokens(0);
    field_48 = field_168;
    field_1bc = 0;
    field_208 = true;
    field_1ec = 0;
    if (field_1f0 != 0)
        field_1f0 = 5;
    ReleaseSlots();
    CXUIBaseScene::vf02(param_2, param_3);
}
