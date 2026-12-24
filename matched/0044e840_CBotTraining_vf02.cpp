// STATUS: MATCH
// DOES: [Menus] Sets up the screen for choosing how good the training bots are.
// NAME: CBotTraining::OnInit
// CBotTraining::vf02: stores this in a global, switches the scene view, resolves the five training buttons,
// focuses btn_Training, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    char pad_4[0x22];       // +0x04..0x25
    unsigned char field_26; // +0x26
    char pad_27[0x21];      // +0x27..0x47
    unsigned field_48;      // +0x48
    char pad_4c[8];         // +0x4c..0x53
    void vf02(int a, int b);
};

struct CBotTraining : CXUIBaseScene {
    unsigned field_54;
    unsigned field_58;
    unsigned field_5c;
    unsigned field_60;
    unsigned field_64;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int a, int b);
};

extern CBotTraining* g_currentBotTraining;   // 0x011e6b98
extern SceneMgr* g_sceneMgr;                 // 0x011b63d8

// FUNCTION: 0044e840
void CBotTraining::vf02(int param_2, int param_3) {
    g_currentBotTraining = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"btn_Training", &field_54);
    ResolveNamedEntryAndWalk(L"btn_Easy", &field_58);
    ResolveNamedEntryAndWalk(L"btn_Medium", &field_5c);
    ResolveNamedEntryAndWalk(L"btn_Hard", &field_60);
    ResolveNamedEntryAndWalk(L"btn_Insane", &field_64);
    field_48 = field_54;
    field_26 = 1;
    CXUIBaseScene::vf02(param_2, param_3);
}
