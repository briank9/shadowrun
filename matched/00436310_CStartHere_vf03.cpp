// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the training menu.
// NAME: CStartHere::OnPress
struct Tag { int v; Tag(int x) : v(x) {} };
int __cdecl Shell_LoadSceneWithTransition(Tag a, Tag b, bool flag);
int __cdecl Xui_ReadUintProperty2(int h);
void __cdecl XuiSound_LoadBack();
extern int g_mode, g_state;
void __cdecl Wrap_ErrCode1(int v);
struct Ctl { int f0; int f4; };
extern Ctl* g_opt;
extern Ctl* g_list;
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
struct CSRLogo { int vf03(int id, int a, int* h); void SetFlag(int h); };
struct CStartHere : CSRLogo { int f0; int f4; int f8; int fc; char pad10[0x64 - 0x10]; int f64; int f68; int vf03(int id, int a, int* h); };
// FUNCTION: 00436310
int CStartHere::vf03(int id, int a, int* h) {
    int r = 0;
    if (id == fc) {
        switch (g_mode) {
        case 1: case 2:
            if (Xui_ReadUintProperty2(g_opt->f4)) {
                Xui_PropagateToChildrenChecked(f4, f64, f64, f68, 0, 0);
                SetFlag(g_list->f4);
                break;
            }
        case 3:
            if (g_state == 7) Shell_LoadSceneWithTransition(Tag(4), Tag(4), true);
            Wrap_ErrCode1(0);
            break;
        }
        XuiSound_LoadBack();
        *h = 1;
    } else if (*h == 0) {
        r = CSRLogo::vf03(id, a, h);
    }
    return r;
}
