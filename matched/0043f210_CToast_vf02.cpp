// STATUS: MATCH
// DOES: [Menus] Sets up a small notice (toast) and starts its animation.
// NAME: CToast::OnInit
struct Mgr { void Register(void* o); };
extern Mgr* g_sceneMgr;
struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_timer;
int __stdcall Xui_GetValueByName(int h, const wchar_t* name, int* out);
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
void __cdecl Timer_ResetRoundTimer();
struct CXUIBaseScene {
    void* vt; int hScene;
    void ResolveNamedEntryAndWalk(const wchar_t* name, int* out);
    void vf02(int a, int b);
};
struct CToast : CXUIBaseScene {
    char pad8[0x60 - 8];
    int f60; int f64; double f68; int f70; int f74; int f78; int f7c; bool f80;
    void vf02(int a, int b);
};
extern CToast* g_toast;
// FUNCTION: 0043f210
void CToast::vf02(int a, int b) {
    g_toast = this;
    g_sceneMgr->Register(this);
    ResolveNamedEntryAndWalk(L"txt_help", &f60);
    Xui_GetValueByName(hScene, L"PopIn", &f70);
    Xui_GetValueByName(hScene, L"EndPopIn", &f74);
    Xui_GetValueByName(hScene, L"PopOut", &f78);
    Xui_GetValueByName(hScene, L"EndPopOut", &f7c);
    f64 = 0;
    f68 = g_timer->GetPerfCounterSeconds();
    f80 = true;
    Xui_PropagateToChildrenChecked(hScene, f70, f70, f74, 0, 1);
    Timer_ResetRoundTimer();
    CXUIBaseScene::vf02(a, b);
}
