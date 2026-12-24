// STATUS: MATCH
// DOES: [Menus] Draws the menus for one frame, unless a movie is playing or the menus are switched off.
// NAME: sr::srApplication::RenderMenus
struct Ui;
struct Mgr { char pad[0x68]; Ui* f68; void f41ff40(); void f41ff30(); void f423340(); };
extern Mgr* g_mgr;
extern Ui* g_lobbyUi;
extern char g_A[], g_B[];
struct Dev { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Set(int a, int b, int c); };
extern Dev* g_dev;
struct Ui { char pad[0xd4]; void* fd4; char pad1[0x1d8 - 0xd8]; char f1d8; char pad2[0x650 - 0x1d9]; char f650; char f651; char f652; void Ui_ToggleFlagState(); };
// FUNCTION: 007127b0
void Ui::Ui_ToggleFlagState() {
    if (!f652) {
        if (f650 == 1) { f650 = 0; g_mgr->f41ff40(); }
        return;
    }
    if (!f1d8) {
        g_mgr->f423340();
        if ((fd4 == g_A || fd4 == g_B) && g_mgr->f68 == g_lobbyUi) {
            Dev* d = g_dev;
            d->Set(0, 1, 1);
            d->Set(0, 0, 1);
        }
    }
    if (!f650) { f650 = 1; g_mgr->f41ff30(); }
}
