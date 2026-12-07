// STATUS: 96.6% first branch schedules *h=1 before add esp; other branches match
int Shell_TransitionToScreen(int a, int b, bool flag);
int Scene_TransitionTo(int a, int b, bool flag);
int Shell_LoadAndTransition(int a, int b, bool flag);
int Scene_LoadAndTransition(int a, int b, bool flag);
int XuiScene_PlayTransitionB(int a, int b, bool flag);
struct Opt { int f0; int f4; };
extern Opt* g_opt;
struct Mgr { void f41c0c0(int h); };
extern Mgr* g_mgr;
struct Base { void f4277d0(); int f4285b0(int id, int a, int* h); };
struct CSettings : Base { char pad[0x2c]; int f2c; int f30; char pad34[0x54 - 0x34]; int f54, f58, f5c, f60, f64; int vf03(int id, int a, int* h); };
// FUNCTION: 00433650
int CSettings::vf03(int id, int a, int* h) {
    f4277d0();
    if (id == f54) { Shell_TransitionToScreen(f2c, f30, true); *h = 1; return 0; }
    if (id == f58) { Scene_TransitionTo(f2c, f30, true); *h = 1; return 0; }
    if (id == f5c) { Shell_LoadAndTransition(f2c, f30, true); *h = 1; return 0; }
    if (id == f60) { Scene_LoadAndTransition(f2c, f30, true); *h = 1; return 0; }
    if (id == f64) {
        if (g_opt) g_mgr->f41c0c0(g_opt->f4);
        XuiScene_PlayTransitionB(f2c, f30, true);
        *h = 1;
        return 0;
    }
    if (*h) return 0;
    return f4285b0(id, a, h);
}
