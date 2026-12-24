// STATUS: MATCH
// DOES: [Menus] Shows an alert as a small notice or as a dialog, depending on its number, or lets it wait until it may be shown.
// NAME: sr::XUIAlertCommand::Execute
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_TransitionTo(int a, Tag b, bool flag);
int UI_RunScreenTransition(int a, Tag b, bool flag);
struct Sub { void f467860(int v); };
struct Scr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void Show(int id); char pad[0x58 - 4]; int f58; Sub s5c; char pad60[0x8c - 0x60]; int f8c; };
extern Scr* g_scrA;
extern Scr* g_scrB;
struct Ent { int f0; int pad[4]; };
extern Ent g_ents[];
struct Gm { char pad[0x1d8]; char f1d8; };
extern Gm* g_gm;
extern char g_alertPending;
struct XUIAlertCommand;
struct Mgr { bool f4102a0(int id); void f422560(XUIAlertCommand* c); void f423740(XUIAlertCommand* c); };
extern Mgr* g_mgr;
struct XUIAlertCommand { int f0; int f4; int f8; int fc; int f10; int f14; int f18; void vf00(); };
// FUNCTION: 0073c0b0
void XUIAlertCommand::vf00() {
    Mgr* m = g_mgr;
    if (g_gm && g_gm->f1d8 && f10 == 0x37) { g_alertPending = 1; return; }
    if (!m->f4102a0(f10)) { m->f422560(this); return; }
    m->f423740(this);
    if (g_ents[f10].f0 == 1) {
        Shell_TransitionTo(f8, Tag(4), true);
        g_scrA->f58 = fc;
        g_scrA->Show(f10);
        g_scrA->s5c.f467860(f14);
    } else {
        UI_RunScreenTransition(f8, Tag(4), true);
        g_scrB->f58 = fc;
        g_scrB->Show(f10);
        g_scrB->s5c.f467860(f14);
        g_scrB->f8c = f18;
    }
}
