// STATUS: MATCH
// DOES: [Menus] Sets up the bot settings.
// NAME: CBots::OnInit
// CBots::vf02: stores this in a global, switches the scene view, resolves the six spinners, focuses the RNA
// number spinner, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct CXUIBaseScene {
    void* vftable;          // +0x00
    char pad_4[0x22];       // +0x04..0x25
    unsigned char field_26; // +0x26
    char pad_27[0x21];      // +0x27..0x47
    unsigned field_48;      // +0x48
    char pad_4c[8];         // +0x4c
    void vf02(int a, int b);
};

struct CBots : CXUIBaseScene {
    unsigned field_54;
    unsigned field_58;
    unsigned field_5c;
    unsigned field_60;
    unsigned field_64;
    unsigned field_68;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int a, int b);
};

extern CBots* g_currentBots;      // 0x011e3590
extern SceneMgr* g_sceneMgr;      // 0x011b63d8

// FUNCTION: 004324b0
void CBots::vf02(int param_2, int param_3) {
    g_currentBots = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"spinner_Number_Lineage", &field_54);
    ResolveNamedEntryAndWalk(L"spinner_Number_RNA", &field_58);
    ResolveNamedEntryAndWalk(L"spinner_Skill_Lineage", &field_5c);
    ResolveNamedEntryAndWalk(L"spinner_Skill_RNA", &field_60);
    ResolveNamedEntryAndWalk(L"spinner_Race_Lineage", &field_64);
    ResolveNamedEntryAndWalk(L"spinner_Race_RNA", &field_68);
    field_48 = field_58;
    field_26 = 1;
    CXUIBaseScene::vf02(param_2, param_3);
}
