// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the server browser.
// NAME: CDedicatedServerBrowser::OnPress
void __cdecl XuiSound_LoadBack();
void __cdecl Xui_PlaySoundAccept();
void __cdecl Pending_SetParamAndFlag(int v);
void __cdecl Xui_OpenScene(int scene, int id);
struct Settings { int f0; int f4; char pad8[0x30 - 8]; int f30; char pad34[0x44 - 0x34]; bool f44; };
extern Settings* g_settings;
extern char g_busy;
inline void SetMode(Settings* s, int m) { if (s) { s->f30 = m; s->f44 = true; } }
struct CSRLogo {
    int vf03(int id, int a, int* h);
    void SetFlag(int h);
};
struct CDedicatedServerBrowser : CSRLogo {
    int f0; int f4; int f8; int fc;
    char pad10[0x58 - 0x10];
    int f58, f5c, f60, f64, f68;
    char pad6c[0x98 - 0x6c];
    bool f98;
    bool SetMappedState(int id);
    void ReleaseSlotsByMode();
    int vf03(int id, int a, int* h);
};
// FUNCTION: 00456150
int CDedicatedServerBrowser::vf03(int id, int a, int* h) {
    if (id == fc) {
        XuiSound_LoadBack();
        *h = 0;
    } else if (id == f58) {
        Xui_PlaySoundAccept();
        f98 = true;
        *h = 1;
    } else if (id == f5c) {
        Xui_PlaySoundAccept();
        SetMode(g_settings, 1);
        SetFlag(g_settings->f4);
        *h = 1;
    } else if (id == f60) {
        Xui_PlaySoundAccept();
        SetMode(g_settings, 2);
        SetFlag(g_settings->f4);
        *h = 1;
    } else if (id == f64) {
        Xui_PlaySoundAccept();
        Pending_SetParamAndFlag(0);
        SetFlag(g_settings->f4);
        *h = 1;
    } else if (id == f68) {
        if (!g_busy) {
            Xui_PlaySoundAccept();
            Xui_OpenScene(f4, 0x24);
        }
        *h = 1;
    } else if (SetMappedState(id)) {
        *h = 1;
    }
done:
    ReleaseSlotsByMode();
    if (*h == 0) return CSRLogo::vf03(id, a, h);
    return 0;
}
