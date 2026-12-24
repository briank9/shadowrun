// STATUS: MATCH
// DOES: [Menus] Sets up the advanced controller settings screen.
// NAME: CSettings_Control_Xbox_Advanced::OnInit
// CSettings_Control_Xbox_Advanced::vf02: stores this in a global, switches the scene view, resolves the layout
// controls, reads four button values, sets the default focus, clears two flags, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    void* xuiScene;         // +0x04
    char pad_8[0x1e];       // +0x08..0x25
    char field_26;          // +0x26
    char pad_27[0x21];      // +0x27..0x47
    unsigned field_48;      // +0x48
    char pad_4c[8];         // +0x4c..0x53
    void vf02(int a, int b);
};

struct CSettings_Control_Xbox_Advanced : CXUIBaseScene {
    unsigned field_54;
    unsigned field_58;
    unsigned field_5c;
    unsigned field_60;
    unsigned field_64;
    unsigned field_68;
    char pad_6c[0x180 - 0x6c];
    bool field_180;
    bool field_181;
    char pad_182[2];
    unsigned field_184;
    unsigned field_188;
    unsigned field_18c;
    unsigned field_190;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int a, int b);
};

extern CSettings_Control_Xbox_Advanced* g_currentCtrlAdv;   // 0x011e75f0
extern SceneMgr* g_sceneMgr;                                 // 0x011b63d8
int __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);

// FUNCTION: 004510e0
void CSettings_Control_Xbox_Advanced::vf02(int param_2, int param_3) {
    g_currentCtrlAdv = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"btn_ThumbstickLayout", &field_54);
    ResolveNamedEntryAndWalk(L"btn_ButtonLayout", &field_58);
    ResolveNamedEntryAndWalk(L"SpinnerCrouchControl", &field_5c);
    ResolveNamedEntryAndWalk(L"SpinnerVibration", &field_60);
    ResolveNamedEntryAndWalk(L"ThumbstickLayoutLabels", &field_64);
    ResolveNamedEntryAndWalk(L"ButtonLayoutLabels", &field_68);
    Xui_GetValueByName(xuiScene, L"btn_ThumbsticksDefault", &field_184);
    Xui_GetValueByName(xuiScene, L"btn_ThumbsticksSouthpaw", &field_188);
    Xui_GetValueByName(xuiScene, L"btn_ButtonDefault", &field_18c);
    Xui_GetValueByName(xuiScene, L"btn_ButtonSouthpaw", &field_190);
    field_48 = field_54;
    field_26 = 1;
    field_180 = false;
    field_181 = false;
    CXUIBaseScene::vf02(param_2, param_3);
}
