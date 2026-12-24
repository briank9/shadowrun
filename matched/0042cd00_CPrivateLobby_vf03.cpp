// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the private lobby: match setup, bots, start of the match and stop of the countdown.
// NAME: CPrivateLobby::OnPress
void Lock_Enter();
void Lock_Leave();
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
struct Svc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Max(); unsigned f641520(); };
extern Svc g_svc;
extern int g_svcBusy;
extern int g_svcMode;
extern char g_63ef;
int Shell_BeginSecondaryTransition(int a, int b, bool flag);
int Game_StartSceneTransition(int a, int b, bool flag);
extern "C" void __cdecl Ui_Focus(int h, int n);
void Net_Host();
void Net_Cancel();
struct Base { void f4277f0(); void f4277d0(); int f42ae20(int id, int a, int* h); };
struct CPrivateLobby : Base { int f0, f4, f8, fc; char pad10[0x2c - 0x10]; int f2c; int f30; char pad34[0x3510c - 0x34]; int f3510c, f35110, f35114; char pad35118[0x35120 - 0x35118]; int f35120; char pad35124[0x35168 - 0x35124]; int f35168; char pad3516c[0x3517e - 0x3516c]; char f3517e;
    int vf03(int id, int a, int* h); };
// FUNCTION: 0042cd00
int CPrivateLobby::vf03(int id, int a, int* h) {
    int t = f35114;
    if (id == t) {
        f4277d0();
        *h = 1;
        Shell_BeginSecondaryTransition(f2c, f30, true);
    } else if (id == f3510c) {
        Guard g;
        if (g_svcBusy == 7) {
            unsigned n = g_svc.f641520();
            if (n > ((Svc*)(void*)&g_svc)->Max()) {
                Ui_Focus(0, 0xd);
                *h = 1;
            } else if (g_svcBusy != 0 && g_svcMode == 1) {
                f3517e = 1;
                Net_Host();
                *h = 1;
            }
        }
    } else if (id == f35120) {
        f4277d0();
        *h = 1;
        Game_StartSceneTransition(f2c, f30, true);
    } else {
        if (id == fc && f3517e && g_63ef) f4277f0();
        else if (id == f35168) f4277d0();
        else goto tail;
        *h = 1;
        f3517e = 0;
        Net_Cancel();
    }
tail:
    if (*h == 0) return f42ae20(id, a, h);
    return 0;
}
