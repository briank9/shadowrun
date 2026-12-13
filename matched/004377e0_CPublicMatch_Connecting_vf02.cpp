// STATUS: MATCH

struct SceneMgr {
    char pad_0[0x68];
    void* active;
    void SetActiveView(void* v, int a, int b);
};
extern SceneMgr* g_11b63d8;
extern void* g_11e4614;
extern void* g_11e4400;
extern char g_11e4610;

struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_126dee8;

void __stdcall Xui_GetValueByName(void* scene, const wchar_t* name, void* out);
void __stdcall Xui_PropagateToChildrenChecked(void* obj, int a, int b, int c, int d, int e);

struct Holder {
    void* f_0;
    void ForwardFiveToMember(int a, int b, int c, int d, int e);
};

struct CXUIBaseScene {
    void* vt;           // 0
    Holder xuiScene;    // 4
    int pad_8;          // 8
    void* backButton;   // c
    char pad_10[0x16];
    char f26;           // 26
    char pad_27[0x21];
    void* f48;          // 48
    void* f4c;          // 4c
    int pad_50;
    int vf02(int a, int b);
};

struct CPublicMatch_Connecting : CXUIBaseScene {
    int f54;            // 54
    int f58;            // 58
    int f5c;            // 5c
    int f60;            // 60
    char f64;           // 64
    char f65;           // 65
    char pad_66[0x350b2];
    int f35118;
    int f3511c;
    char f35120;
    char f35121;
    char pad_35122[2];
    int f35124;
    int f35128;
    int f3512c;
    int f35130;
    char pad_35134[0x1c];
    int f35150;
    int f35154;
    double f35158;
    char f35160;
    void ResolveNamedEntryAndWalk(const wchar_t* name, void* p);
    void InitGamesFoundLabels();
    int vf02(int param_2, int param_3);
};

// FUNCTION: 004377e0
int CPublicMatch_Connecting::vf02(int param_2, int param_3)
{
    f64 = 0;
    f35158 = -1.0;
    f35120 = 0;
    f35121 = 0;
    void* prev = g_11b63d8->active;
    if (prev == this)
        return 0;
    g_11e4614 = this;
    g_11b63d8->SetActiveView(this, 1, 0);
    Xui_GetValueByName(xuiScene.f_0, L"Searching", &f54);
    Xui_GetValueByName(xuiScene.f_0, L"EndSearching", &f58);
    Xui_GetValueByName(xuiScene.f_0, L"Connecting", &f5c);
    Xui_GetValueByName(xuiScene.f_0, L"EndConnecting", &f60);
    Xui_GetValueByName(xuiScene.f_0, L"Waiting", &f35118);
    Xui_GetValueByName(xuiScene.f_0, L"endWaiting", &f3511c);
    ResolveNamedEntryAndWalk(L"text_players", &f35124);
    ResolveNamedEntryAndWalk(L"text_players_src", &f35128);
    ResolveNamedEntryAndWalk(L"text_players_singular_src", &f3512c);
    ResolveNamedEntryAndWalk(L"text_players_plural_src", &f35130);
    ResolveNamedEntryAndWalk(L"stage3", &f35154);
    if (g_11e4610) {
        int v = f5c;
        Xui_PropagateToChildrenChecked(xuiScene.f_0, v, v, v, 0, 1);
        g_11e4610 = 0;
        f35158 = g_126dee8->GetPerfCounterSeconds();
    } else {
        if (prev == g_11e4400) {
            int v = f58;
            if (v != -1 && f54 != -1)
                xuiScene.ForwardFiveToMember(f54, f54, v, 0, 1);
        } else {
            int v = f58;
            Xui_PropagateToChildrenChecked(xuiScene.f_0, v, v, v, 0, 1);
        }
    }
    InitGamesFoundLabels();
    f4c = backButton;
    f48 = backButton;
    f26 = 1;
    f35150 = -1;
    f65 = 0;
    f35160 = 0;
    int r = CXUIBaseScene::vf02(param_2, param_3);
    f4c = backButton;
    f48 = backButton;
    return r;
}
