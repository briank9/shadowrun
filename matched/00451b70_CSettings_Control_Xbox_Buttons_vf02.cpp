// STATUS: MATCH
// DOES: [Menus] Sets up the settings screen for the controller buttons.
// NAME: CSettings_Control_Xbox_Buttons::OnInit
struct SceneMgr { void SetActiveView(void*, int, int); };
extern SceneMgr* g_sceneMgr;
int __stdcall Xui_GetValueByName(void*, const wchar_t*, void*);

struct CXUIBaseScene {
    void* vftable;
    void* scene;
    char pad[0x26 - 8];
    bool active;
    char pad27[0x48 - 0x27];
    unsigned focus;
    char pad4c[8];
    int ResolveNamedEntryAndWalk(const wchar_t*, void*);
    void vf02(int, int);
};
struct CSettings_Control_Xbox_Buttons : CXUIBaseScene {
    unsigned spinner;
    char pad58[0x16c - 0x58];
    unsigned normal, southpaw;
    void vf02(int, int);
};
extern CSettings_Control_Xbox_Buttons* g_currentButtons;

// FUNCTION: 00451b70
void CSettings_Control_Xbox_Buttons::vf02(int a, int b) {
    g_currentButtons = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"Spinner_Controller", &spinner);
    Xui_GetValueByName(scene, L"default", &normal);
    Xui_GetValueByName(scene, L"southpaw", &southpaw);
    focus = spinner;
    active = true;
    CXUIBaseScene::vf02(a, b);
}
