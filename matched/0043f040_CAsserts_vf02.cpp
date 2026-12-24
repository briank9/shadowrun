// STATUS: MATCH
// DOES: [Menus] Sets up the alert dialog.
// NAME: CAsserts::OnInit
// CAsserts::vf02: stores this in a global, switches the scene view, resolves the alert scene's children, resets
// state, registers with the scene manager, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
    void Register(void* scene);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    char pad_4[0x5c];       // +0x04..0x5f
    void vf02(int a, int b);
};

struct CAsserts : CXUIBaseScene {
    unsigned field_60;
    unsigned field_64;
    unsigned field_68;
    unsigned field_6c;
    unsigned field_70;
    unsigned field_74;
    unsigned field_78;
    unsigned field_7c;
    unsigned field_80;
    int field_84;
    unsigned char field_88;
    unsigned char field_89;
    char pad_8a[2];
    int field_8c;
    unsigned char field_90;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int a, int b);
};

extern CAsserts* g_currentAsserts;   // 0x011e52e8
extern SceneMgr* g_sceneMgr;         // 0x011b63d8

// FUNCTION: 0043f040
void CAsserts::vf02(int param_2, int param_3) {
    g_currentAsserts = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"stats_bg", &field_60);
    ResolveNamedEntryAndWalk(L"txt_helpAlert", &field_64);
    ResolveNamedEntryAndWalk(L"txt_helpDecision", &field_68);
    ResolveNamedEntryAndWalk(L"btn_leave", &field_6c);
    ResolveNamedEntryAndWalk(L"btn_cancel", &field_70);
    ResolveNamedEntryAndWalk(L"btn_ok", &field_74);
    ResolveNamedEntryAndWalk(L"btn_StartTraining", &field_78);
    ResolveNamedEntryAndWalk(L"btn_TakeMyChances", &field_7c);
    ResolveNamedEntryAndWalk(L"btn_KeepChanges", &field_80);
    field_84 = 0;
    field_88 = 0;
    field_89 = 1;
    field_8c = 0;
    field_90 = 0;
    g_sceneMgr->Register(this);
    CXUIBaseScene::vf02(param_2, param_3);
}
