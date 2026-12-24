// STATUS: MATCH
// DOES: [Menus] Sets up the private lobby.
// NAME: CPrivateLobby::OnInit
struct SceneMgr {
    void SetActiveView(void* view, int a, int b);
};
extern SceneMgr* g_sceneMgr;                            // 0x011b63d8

struct Settings { char pad[0x20]; unsigned maxPlayers; };
extern Settings* g_settings;                            // 0x01279fd8

int __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);

struct CSRBaseLobby {
    void* vftable;          // +0x00
    void* xuiScene;         // +0x04
    char pad_8[0x2c - 8];
    unsigned field_2c;      // +0x2c
    char pad_30[0x35168 - 0x30];
    unsigned field_35168;
    int vf02(int a, int b);                             // 0x42b1e0
    int ResolveNamedEntryAndWalk(const wchar_t* name, void* out);
};

struct CPrivateLobby : CSRBaseLobby {
    char pad_3516c[0x35190 - 0x3516c];
    unsigned field_35190;
    unsigned field_35194;
    unsigned field_35198;
    unsigned field_3519c;
    char field_351a0;
    char field_351a1;
    char field_351a2;
    char field_351a3;
    int vf02(int a, int b);
};

extern CPrivateLobby* g_privateLobby;                   // 0x011e20f0

// FUNCTION: 0042cc10
int CPrivateLobby::vf02(int a, int b) {
    g_privateLobby = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    int r = CSRBaseLobby::vf02(a, b);
    if (field_2c >= 4) {
        if (g_settings->maxPlayers < 4)
            field_2c = g_settings->maxPlayers;
        else
            field_2c = 4;
    }
    if (ResolveNamedEntryAndWalk(L"btn_Stop", &field_35168) != 0)
        field_35168 = 0;
    Xui_GetValueByName(xuiScene, L"CountdownHost", &field_35190);
    Xui_GetValueByName(xuiScene, L"endCountdownHost", &field_35194);
    Xui_GetValueByName(xuiScene, L"CountdownClient", &field_35198);
    Xui_GetValueByName(xuiScene, L"endCountdownClient", &field_3519c);
    field_351a1 = 0;
    field_351a0 = 0;
    field_351a2 = 0;
    field_351a3 = 1;
    return r;
}
