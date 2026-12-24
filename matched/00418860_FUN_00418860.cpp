// STATUS: MATCH (skin state constant is 1, not 2)
// DOES: [Menus] Loads the look (skin) used by the loading screens.
// NAME: CXUISceneManager::LoadLoadingSkin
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

// FUNCTION: 00418860
void Shell::LoadShadowrunSkin() {
    if (skinState != 1) {
        skinState = 1;
        UnloadSkin(0);
        wchar_t* path;
        if (g_manager->LoadXuiScenePath(L"srshell.xzp", L"_skin_shadowrun_loading.xur", &path) >= 0) {
            LoadSkin(path, 0);
            FreeIfNonNull(&path);
        }
    }
}
