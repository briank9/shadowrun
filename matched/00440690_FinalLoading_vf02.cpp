// STATUS: MATCH
// DOES: [Menus] Sets up the match loading screen with the texts for the match type, the goal and the teams.
// NAME: FinalLoading::OnInit
struct SharedString {
    const wchar_t* text;
    void operator=(const wchar_t*);
    void operator+=(const wchar_t*);
};
struct Scene {
    char pad[0x58];
    int Bind(const wchar_t*, int*);
    int vf02(int, int);
};
struct SceneManager { void SetActiveView(Scene*, int, int); };
struct Timer { double Seconds(); };
struct ClassData { bool IsA(ClassData*); };
struct GameMode { int pad[2]; ClassData* type; };
extern GameMode* g_mode;
extern ClassData *g_raid, *g_extraction, *g_elimination;
extern SceneManager* g_manager;
extern Timer* g_timer;
extern int g_team;
extern bool g_override, g_overrideLineage;
extern int __stdcall LoadHelp(const wchar_t*, const wchar_t*, int*);
inline bool IsLineage() {
    return g_team && (!g_override || g_overrideLineage);
}

struct FinalLoading : Scene {
    int objective, pad5c, team, enemy;
    int pad68[3];
    bool shown;
    int frames, tips, pad80;
    int history[10];
    double start;
    SharedString goalName, teamName, enemyName;
    int vf02(int, int);
};
extern FinalLoading* g_finalLoading;

// FUNCTION: 00440690
int FinalLoading::vf02(int a, int b) {
    g_finalLoading = this;
    g_manager->SetActiveView(this, 1, 0);
    if (IsLineage()) {
        teamName = L"my_team_Lineage";
        enemyName = L"my_enemy_RNA";
    } else {
        teamName = L"my_team_RNA";
        enemyName = L"my_enemy_Lineage";
    }
    LoadHelp(L"SR_ContextHelp_Tips", L"", &tips);
    start = g_timer->Seconds();
    for (int i = 0; i < 10; ++i) history[i] = -1;
    GameMode* mode = g_mode;
    if (mode) {
        if (mode->type->IsA(g_raid)) {
            if (IsLineage()) goalName = L"Objective_txt_raid_Lineage";
            else goalName = L"Objective_txt_raid_RNA";
        }
        else if (mode->type->IsA(g_extraction)) {
            if (IsLineage()) goalName = L"Objective_txt_extraction_Lineage";
            else goalName = L"Objective_txt_extraction_RNA";
        }
        else if (mode->type->IsA(g_elimination)) {
            if (IsLineage()) goalName = L"Objective_txt_elimination_Lineage";
            else goalName = L"Objective_txt_elimination_RNA";
        }
    }
    shown = false;
    goalName += L"_goal";
    Bind(goalName.text, &objective);
    Bind(teamName.text, &team);
    Bind(enemyName.text, &enemy);
    frames = 0;
    return Scene::vf02(a, b);
}
