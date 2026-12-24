// STATUS: MATCH
// DOES: [Menus] Loads the look (skin) used by the screens during a match.
// NAME: CXUISceneManager::LoadInGameSkin
struct ResourceManager {
    int LoadXuiScenePath(const wchar_t*, const wchar_t*, wchar_t**);
};
extern ResourceManager* g_manager;
extern void __stdcall UnloadSkin(int);
extern void __stdcall LoadSkin(const wchar_t*, int);
extern void FreeIfNonNull(wchar_t**);
struct Shell {
    char reserved[0x38];
    int skinState;
    void LoadShadowrunSkin();
};

// FUNCTION: 004188b0
void Shell::LoadShadowrunSkin() {
    if (skinState != 2) {
        skinState = 2;
        UnloadSkin(0);
        wchar_t* path;
        if (g_manager->LoadXuiScenePath(L"srshell.xzp", L"_skin_shadowrun_game.xur", &path) >= 0) {
            LoadSkin(path, 0);
            FreeIfNonNull(&path);
        }
    }
}
