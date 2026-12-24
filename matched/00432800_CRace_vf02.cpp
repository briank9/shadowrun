// STATUS: MATCH
// DOES: [Menus] Sets up the screen for choosing a race.
// NAME: CRace::OnInit
// CRace::vf02: stores this in a global, switches the scene view, reads XUI values and resolves the race
// buttons (from the RNA or lineage sub-scene), focuses the button of the current race, then calls the base vf02.

struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};

struct Timer { double GetPerfCounterSeconds(); };
struct CacheEntry { char pad[0xc8]; int race; };
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990

struct CXUIBaseScene {
    void* vftable;          // +0x00
    void* xuiScene;         // +0x04
    char pad_8[8];          // +0x08
    unsigned xboxSelectButton; // +0x10
    unsigned xboxPartyButton;  // +0x14
    char pad_18[4];
    unsigned txtHelp;       // +0x1c
    char pad_20[0xc];
    unsigned field_2c;      // +0x2c
    unsigned field_30;      // +0x30
    char pad_34[0x14];
    unsigned field_48;      // +0x48
    char pad_4c[8];         // +0x4c
    void vf02(int a, int b);
    void SetFlagAndRefresh(unsigned v);   // 0x427ca0
};

struct CRace : CXUIBaseScene {
    unsigned field_54;
    unsigned field_58;
    unsigned field_5c;
    unsigned field_60;
    unsigned field_64;
    unsigned field_68;
    unsigned field_6c;
    unsigned field_70;
    unsigned field_74;
    unsigned field_78;
    unsigned field_7c;
    unsigned field_80;
    unsigned field_84;
    char field_88;
    char field_89;
    char pad_8a[0x98 - 0x8a];
    volatile int field_98;
    char pad_9c[0x35150 - 0x9c];
    double field_35150;
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
    void vf02(int** a, int b);
};

extern CRace* g_currentRace;      // 0x011e37a0
extern SceneMgr* g_sceneMgr;      // 0x011b63d8
extern char g_109ac39;
extern char g_10efab0;
extern char g_11e37a4;
extern int g_10c76cc;
extern int g_10c76d0;
extern int g_11b63f8;
extern int g_10ee104[];
extern Timer* g_timer;            // 0x0126dee8
extern Cache g_cache;             // 0x01953dcc

int __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);
int __stdcall Xui_FindNamedEntryChecked(unsigned root, const wchar_t* name, void* out);
int __stdcall Xui_PropagateToChildrenChecked(void* scene, unsigned a, unsigned b, unsigned c, int d, int e);
struct PlayerInfo { int d; };
struct Player { char pad[0x58]; PlayerInfo info; };
extern Player* g_players[];   // 0x0153cdc0
int __stdcall Xui_ForwardToBf02Checked(unsigned h, PlayerInfo* d);
extern "C" int __stdcall Input_ReadSlotValue(int slot);
void __cdecl Alloc_CheckedCtorC(int a, int b);   // 0x711da0
void __cdecl Wrap_CtorSize8(int a, int b);       // 0x711d20

// FUNCTION: 00432800
void CRace::vf02(int** param_2, int param_3) {
    g_currentRace = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    g_109ac39 = 0;
    int* p = *param_2;
    if (p != 0) {
        field_2c = p[0];
        field_30 = p[1];
    }
    Xui_GetValueByName(xuiScene, L"race_rna", &field_54);
    Xui_GetValueByName(xuiScene, L"endrace_rna", &field_58);
    Xui_GetValueByName(xuiScene, L"race_lineage", &field_5c);
    Xui_GetValueByName(xuiScene, L"endrace_lineage", &field_60);
    ResolveNamedEntryAndWalk(L"race_rna", &field_64);
    ResolveNamedEntryAndWalk(L"race_lineage", &field_68);
    field_88 = 0;
    field_89 = 1;
    field_6c = 0;
    field_70 = 0;
    field_74 = 0;
    field_78 = 0;
    field_7c = 0;
    xboxSelectButton = 0;
    xboxPartyButton = 0;
    txtHelp = 0;
    if (g_10efab0 != 0) {
        Xui_FindNamedEntryChecked(field_64, L"txt_help", &txtHelp);
        Xui_FindNamedEntryChecked(field_64, L"btn_race_dwarf", &field_6c);
        Xui_FindNamedEntryChecked(field_64, L"btn_race_elf", &field_70);
        Xui_FindNamedEntryChecked(field_64, L"btn_race_troll", &field_74);
        Xui_FindNamedEntryChecked(field_64, L"btn_race_human", &field_78);
        Xui_FindNamedEntryChecked(field_64, L"btn_race_random", &field_7c);
        Xui_FindNamedEntryChecked(field_64, L"txt_gamertag", &field_84);
        Xui_FindNamedEntryChecked(field_64, L"XboxBackButtonLabel", &field_80);
    } else {
        Xui_FindNamedEntryChecked(field_68, L"txt_help", &txtHelp);
        Xui_FindNamedEntryChecked(field_68, L"btn_race_dwarf", &field_6c);
        Xui_FindNamedEntryChecked(field_68, L"btn_race_elf", &field_70);
        Xui_FindNamedEntryChecked(field_68, L"btn_race_troll", &field_74);
        Xui_FindNamedEntryChecked(field_68, L"btn_race_human", &field_78);
        Xui_FindNamedEntryChecked(field_68, L"btn_race_random", &field_7c);
        Xui_FindNamedEntryChecked(field_68, L"txt_gamertag", &field_84);
        Xui_FindNamedEntryChecked(field_68, L"XboxBackButtonLabel", &field_80);
    }
    field_48 = field_7c;
    int race;
    if (g_11e37a4 != 0) {
        if (g_10efab0 != 0)
            race = g_10c76cc;
        else
            race = g_10c76d0;
    } else {
        Alloc_CheckedCtorC(0, field_2c);
        Wrap_CtorSize8(0, field_2c);
        field_35150 = g_timer->GetPerfCounterSeconds();
        race = g_10ee104[g_11b63f8];
        if (g_players[field_2c] != 0) {
            CacheEntry* e = g_cache.GetOrCreate(&field_2c);
            if (e != 0)
                race = e->race;
        }
    }
    switch (race) {
    case 2: SetFlagAndRefresh(field_6c); break;
    case 3: SetFlagAndRefresh(field_70); break;
    case 4: SetFlagAndRefresh(field_74); break;
    case 1: SetFlagAndRefresh(field_78); break;
    default: SetFlagAndRefresh(field_7c); break;
    }
    field_98 = Input_ReadSlotValue(0xff);
    Xui_ForwardToBf02Checked(*(volatile unsigned*)&field_84, &g_players[*(volatile unsigned*)&field_2c]->info);
    if (g_10efab0 != 0) {
        Xui_PropagateToChildrenChecked(xuiScene, field_54, field_54, field_58, 0, 0);
    } else {
        Xui_PropagateToChildrenChecked(xuiScene, field_5c, field_5c, field_60, 0, 0);
    }
    CXUIBaseScene::vf02((int)param_2, param_3);
}
