// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the public match preferences.
// NAME: CPublicMatch_Preferences::OnPress
int __stdcall Handle_FindSlotForValue(int h);
void __cdecl XuiSound_LoadBack();
extern int g_mode;
extern char g_flag_109ac39;
struct Ctl { int f0; int f4; };
extern Ctl* g_opt;
extern Ctl* g_list;
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
struct CSRLogo {
    int vf03(int id, int a, int* h);
    void SetFlag(int h);
    void ResetField38(int v);
    void BuildFlagMask3();
};
struct CPublicMatch_Preferences : CSRLogo {
    int f0; int f4; int f8; int fc;
    char pad10[0x26c - 0x10];
    int f26c; int f270;
    void BuildFreeMask();
    int vf03(int id, int a, int* h);
};
// FUNCTION: 0043acb0
int CPublicMatch_Preferences::vf03(int id, int a, int* h) {
    if (id == fc) {
        switch (g_mode) {
        case 1: case 2:
            if (Handle_FindSlotForValue(g_opt->f4)) {
                Xui_PropagateToChildrenChecked(f4, f26c, f26c, f270, 0, 0);
                SetFlag(g_list->f4);
                break;
            }
        case 3:
            BuildFreeMask();
            BuildFlagMask3();
            g_flag_109ac39 = 1;
            ResetField38(0xff);
            break;
        }
        XuiSound_LoadBack();
        *h = 1;
        return 0;
    }
    if (*h != 0) return 0;
    return CSRLogo::vf03(id, a, h);
}
