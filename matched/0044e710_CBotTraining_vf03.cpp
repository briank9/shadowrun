// STATUS: MATCH
// DOES: [Menus] Sets how good the bots of both teams are and goes on to the training match.
// NAME: CBotTraining::OnPress
void __cdecl Wrap_CallWithCode9(int a, int b);
void __cdecl Wrap_ErrCode3();
extern char g_flag;
struct Base { int ResetField38(int v); int f4285b0(int id, int a, int* h); };
struct CBotTraining : Base {
    char pad[0xc]; int fc; char pad10[0x54 - 0x10];
    int f54; int f58; int f5c; int f60; int f64;
    int vf03(int id, int a, int* h);
};
// FUNCTION: 0044e710
int CBotTraining::vf03(int id, int a, int* h) {
    int r = 0;
    if (id == f54) { Wrap_CallWithCode9(1, 0); Wrap_CallWithCode9(0, 0); Wrap_ErrCode3(); *h = 1; }
    else if (id == f58) { Wrap_CallWithCode9(1, 1); Wrap_CallWithCode9(0, 1); Wrap_ErrCode3(); *h = 1; }
    else if (id == f5c) { Wrap_CallWithCode9(1, 2); Wrap_CallWithCode9(0, 2); Wrap_ErrCode3(); *h = 1; }
    else if (id == f60) { Wrap_CallWithCode9(1, 3); Wrap_CallWithCode9(0, 3); Wrap_ErrCode3(); *h = 1; }
    else if (id == f64) { Wrap_CallWithCode9(1, 4); Wrap_CallWithCode9(0, 4); Wrap_ErrCode3(); *h = 1; }
    else if (id == fc) {
        *h = 1;
        g_flag = 0;
        ResetField38(0xff);
    }
    if (!*h) r = f4285b0(id, a, h);
    return r;
}
