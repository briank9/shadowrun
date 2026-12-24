// STATUS: MATCH
// DOES: [Menus] Ends the connection attempt and goes back to the list of private matches or to public match.
// NAME: CSRConnecting::Leave
void Lock_Enter();
void Lock_Leave();
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
void Snd_Click();
struct Svc { virtual void v0(); virtual void v1(); virtual void Start(); };
extern Svc g_svc;
extern int g_svcBusy;
struct Scr { char pad[0x54]; int f54; void f427780(int v); };
extern Scr* g_scr;
struct Mgr { char pad[0x64]; Scr* f64; };
extern Mgr* g_mgr;
extern char g_flag;
extern int g_mode;
int Scene_BeginTransition(int a, int b, bool flag);
int Shell_LoadScreenTransition(int a, int b, bool flag);
int Shell_ShowScene(int a, int b, bool flag);
struct Base { };
struct Scene : Base { char pad[0x2c]; int f2c; int f30; char pad34[0x58 - 0x34]; char f58; char pad59[3]; int f5c; void Scene_OnTransitionComplete(); };
// FUNCTION: 00452670
void Scene::Scene_OnTransitionComplete() {
    if (f58) { Snd_Click(); return; }
    {
        Guard g;
        if (!g_svcBusy) { Svc* p = &g_svc; p->Start(); }
    }
    Scr* s = g_scr;
    if (s && g_mgr->f64 == s && f5c == s->f54) s->f427780(0xff);
    if (g_flag) {
        switch (g_mode) {
        case 1: Scene_BeginTransition(f2c, f30, true); return;
        case 0: Shell_LoadScreenTransition(f2c, f30, true); return;
        }
        return;
    }
    Shell_ShowScene(f2c, f30, true);
}
