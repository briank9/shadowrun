// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] Sets up the public match preferences.
// NAME: CPublicMatch_Preferences::OnInit
// CPublicMatch_Preferences::vf02: __thiscall, two int args (ret 8). Stores this into a global, switches the
// scene view, resolves named XUI entries into the object's fields, reads XUI values, propagates checked
// state to children, then calls the base class vf02 and clears txtHelp.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    void* xuiScene;         // +0x04
    char pad_8[0x14];       // +0x08..0x1b
    void* txtHelp;          // +0x1c
    char pad_20[0x28];      // +0x20..0x47
    unsigned field_0x48;    // +0x48
    char pad_4c[4];         // +0x4c..0x4f
    void vf02(int a, int b);
};

struct CPublicMatch_Preferences : CXUIBaseScene {
    char pad_50[0x260 - 0x50];
    int field_260;
    unsigned field_264;
    unsigned field_268;
    unsigned field_26c;
    unsigned field_270;
    unsigned field_274;
    unsigned field_278;
    unsigned field_27c;
    char field_280;
    unsigned field_284;
    unsigned field_288;
    unsigned field_28c;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void CreateSearchTimeHelp();
    void vf02(int a, int b);
};

extern CPublicMatch_Preferences* g_currentPrefs;       // 0x011e4828
extern SceneMgr* g_sceneMgr;                            // 0x011b63d8
int __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);
void __stdcall Xui_PropagateToChildrenChecked(void* scene, unsigned a, unsigned b, unsigned c, int d, int e);

// FUNCTION: 00439e20
void CPublicMatch_Preferences::vf02(int param_2, int param_3) {
    g_currentPrefs = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    int r = ResolveNamedEntryAndWalk(L"btn_automap", &field_260);
    if (r != 0) {
        field_260 = 0;
    }
    ResolveNamedEntryAndWalk(L"list_maps", &field_264);
    ResolveNamedEntryAndWalk(L"list_games", &field_268);
    Xui_GetValueByName(xuiScene, L"maps", &field_26c);
    Xui_GetValueByName(xuiScene, L"endmaps", &field_270);
    Xui_GetValueByName(xuiScene, L"games", &field_274);
    Xui_GetValueByName(xuiScene, L"endgames", &field_278);
    ResolveNamedEntryAndWalk(L"graphic_map", &field_27c);
    ResolveNamedEntryAndWalk(L"checkbox_8", &field_284);
    ResolveNamedEntryAndWalk(L"checkbox_12", &field_288);
    ResolveNamedEntryAndWalk(L"checkbox_16", &field_28c);
    CreateSearchTimeHelp();
    unsigned v1 = field_270;
    unsigned v2 = field_26c;
    void* pv3 = xuiScene;
    field_0x48 = field_264;
    field_280 = 0;
    Xui_PropagateToChildrenChecked(pv3, v2, v2, v1, 0, 0);
    CXUIBaseScene::vf02(param_2, param_3);
    txtHelp = 0;
}
