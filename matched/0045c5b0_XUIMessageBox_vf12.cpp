// STATUS: MATCH
// DOES: [Menus] Message box, each frame: once it is to be closed, leaves it or goes back to the start, and starts the pause timing again if asked.
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_LoadSceneWithTransition(Tag a, Tag b, bool flag);
struct Snd { void f712180(int a, int b); };
extern Snd* g_snd;
struct Mgr { void f410260(); };
extern Mgr* g_mgr;
extern char g_flagB, g_flagA;
struct Base { void f427780(int v); void f4279d0(); };
struct XUIMessageBox : Base { char pad[0x7c]; char f7c; char f7d; char f7e; char pad7f; char f80; void vf12(); };
// FUNCTION: 0045c5b0
void XUIMessageBox::vf12() {
    if (f7c) {
        if (f7e) Shell_LoadSceneWithTransition(Tag(4), Tag(4), true);
        else f427780(0xff);
        if (f7d) {
            g_snd->f712180(0, 0);
            g_mgr->f410260();
        }
    }
    if (f7e && g_flagB) f7c = 1;
    if (f80 && g_flagA) f7c = 1;
    f4279d0();
}
