// STATUS: MATCH
// DOES: [Menus] Prepares the Xbox Live match screen: makes it the present screen; without a player it opens the choice of the connection, else it asks for Live unless offline.
struct CPrivateMatchXboxLive;
struct Mgr { void SetActiveView(CPrivateMatchXboxLive* s, int a, int b); };
extern Mgr* g_mgr;
extern CPrivateMatchXboxLive* g_cur;
struct Gm { char pad[0x1c]; unsigned f1c; };
extern Gm* g_gm;
extern char g_offline;
struct Tag { int v; Tag(int x) : v(x) {} };
void Err_Report(int code, int x, Tag tag);
int Shell_NavigateScreen(int a, Tag b, bool flag);
struct Base { int f42e680(int a, int b); };
struct CPrivateMatchXboxLive : Base { char pad[0x2c]; int f2c; int vf02(int a, int b); };
// FUNCTION: 0042ee50
int CPrivateMatchXboxLive::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    if (g_gm->f1c >= 4) Shell_NavigateScreen(f2c, Tag(4), true);
    else if (!g_offline) Err_Report(0x1d, 0, Tag(4));
    return f42e680(a, b);
}
