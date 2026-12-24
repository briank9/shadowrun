// STATUS: MATCH
// DOES: [Menus] Loads the look (skin) used by the menus before a match.
// NAME: CXUISceneManager::LoadShellSkin
struct ResourceManager {
    int LoadXuiScenePath(const wchar_t*, const wchar_t*, wchar_t**);
};
extern ResourceManager* g_manager;
extern void __stdcall UnloadSkin(int);
extern void __stdcall LoadSkin(const wchar_t*, int);
extern void FreeIfNonNull(wchar_t**);
struct Shell {
    char reserved[0x38];
    int skinDirty;
    void ReloadShellSkin();
};

// FUNCTION: 00418810
void Shell::ReloadShellSkin() {
    if (skinDirty) {
        skinDirty = 0;
        UnloadSkin(0);
        wchar_t* path;
        if (g_manager->LoadXuiScenePath(L"srshell.xzp", L"_skin_shadowrun_shell.xur", &path) >= 0) {
            LoadSkin(path, 0);
            FreeIfNonNull(&path);
        }
    }
}
