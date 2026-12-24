// STATUS: MATCH
// DOES: [Menus] Lets a small notice (toast) disappear after six seconds; the notice about a missing controller stays.
// NAME: CToast::Update
struct Timer { double GetPerfCounterSeconds(); };
extern Timer* g_timer;
int __stdcall Xui_GetChildHandleChecked(int h, int* out);
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
struct ClassObj { bool IsLastEqualsGlobal(); };
extern ClassObj* g_cls_194352c;
extern int g_val_109ac58;
struct Snd410 { void f410280(int a); };
extern Snd410* g_snd_11b63d8;
struct HelpEntry { int a; const wchar_t* text; int kind; int d; int e; };
extern HelpEntry g_help_10efc08[];
struct CXUIBaseScene {
    int hScene;
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    void vf12();
};
struct CToast : CXUIBaseScene {
    char pad8[0x54 - 8];
    int f54; char pad58[0x60 - 0x58];
    int f60; int f64; double f68; int f70; int f74; int f78; int f7c; bool f80;
    bool ShowSignIn(int h, const wchar_t* text);
    void vf12();
};
// FUNCTION: 00440220
void CToast::vf12() {
    if (f80) {
        int idx = f54;
        const wchar_t* text = g_help_10efc08[idx].text;
        int h = 0;
        if (g_help_10efc08[idx].kind == 1) Xui_GetChildHandleChecked(f60, &h);
        if (ShowSignIn(h, text)) f80 = false;
    }
    if (f64 == 0 && g_timer->GetPerfCounterSeconds() - f68 > 6.0) {
        bool last = g_cls_194352c && g_cls_194352c->IsLastEqualsGlobal();
        if (f54 != 0x39 || g_val_109ac58 < 0 || last) {
            f64 = 1;
            Xui_PropagateToChildrenChecked(hScene, f78, f78, f7c, 0, 1);
            CXUIBaseScene::vf12();
            return;
        }
    } else if (f64 == 1 && g_timer->GetPerfCounterSeconds() - f68 > 6.0) {
        g_snd_11b63d8->f410280(0);
        v14();
    }
    CXUIBaseScene::vf12();
}
