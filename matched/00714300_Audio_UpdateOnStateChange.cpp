// STATUS: MATCH
// DOES: [Menus] Opens the menu screen that belongs to the new state when the front end changes state.
// NAME: Frontend_OnStateChanged
struct Tag { int v; };
inline Tag T4() { Tag t; t.v = 4; return t; }
void Lock_Enter();
void Lock_Leave();
struct Guard { Guard() { Lock_Enter(); } ~Guard() { Lock_Leave(); } };
struct Svc { virtual void v0(); virtual void v1(); virtual void Start(); };
extern Svc g_svc;
extern int g_svcBusy;
struct Key { int k; };
extern Key g_k1, g_k2, g_k3;
struct State { bool f4c9f80(Key* k); };
struct Sys { char pad[0xd4]; State* fd4; };
extern Sys* g_sys;
struct Mgr { char pad[0x68]; int f68; void f41f100(); };
extern Mgr* g_mgr;
extern int g_1acc, g_82a0;
extern int g_ea08, g_ea0c;
extern char g_63eb, g_63ea;
void Audio_Play(Tag a, Tag b, bool c);
void Ui_Notify(int a, int b, int c, Tag t);
// FUNCTION: 00714300
void Audio_UpdateOnStateChange() {
    State* s = g_sys->fd4;
    g_ea08 = 0; g_ea0c = 0;
    g_63eb = 0; g_63ea = 0;
    if (s->f4c9f80(&g_k1)) {
        int cur = g_mgr->f68;
        if (cur != g_1acc && g_82a0 != cur) {
            {
                Guard g;
                if (!g_svcBusy) { Svc* p = &g_svc; p->Start(); }
            }
            Audio_Play(T4(), T4(), true);
            g_mgr->f41f100();
        }
    } else if (s->f4c9f80(&g_k2)) {
        Ui_Notify(4, 1, 0, T4());
    } else if (s->f4c9f80(&g_k3)) {
        Ui_Notify(4, 4, 0, T4());
    }
}
