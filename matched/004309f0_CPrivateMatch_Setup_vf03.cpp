// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the setup screen of a private match.
// NAME: CPrivateMatch_Setup::OnPress
int __cdecl Xui_ReadUintProperty(int h);
void __cdecl XuiSound_LoadBack();
void __cdecl Xui_PlaySoundAccept();
int __cdecl Screen_BeginTransition(int a, int b, bool flag);
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
struct Menu { int f0; int f4; void Menu_ApplyIndexedEntry(); void Menu_ActivateSelection(); };
extern Menu* g_m3170;
extern Menu* g_m316c;
struct Scr { void f427780(int v); };
extern Scr* g_s3168;
extern int g_640c;
struct CSRLogo { int vf03(int id, int a, int* h); void SetFlag(int h); };
struct CPrivateMatch_Setup : CSRLogo { int f0, f4, f8, fc, f10, f14, f18; char pad1c[0x2c - 0x1c]; int f2c; int f30; char pad34[0x54 - 0x34]; int f54; int f58;
    int vf03(int id, int a, int* h); };
// FUNCTION: 004309f0
int CPrivateMatch_Setup::vf03(int id, int a, int* h) {
    int r = 0;
    if (id == fc) {
        switch (g_640c) {
        case 1: case 2:
            if (Xui_ReadUintProperty(g_m3170->f4)) {
                Xui_PropagateToChildrenChecked(f4, f54, f54, f58, 0, 0);
                SetFlag(g_m316c->f4);
                break;
            }
        case 3:
            if (Xui_ReadUintProperty(g_m3170->f4)) g_m3170->Menu_ApplyIndexedEntry();
            else g_s3168->f427780(0xff);
            break;
        }
        XuiSound_LoadBack();
        *h = 1;
    } else {
        if (id == f10) {
            if (Xui_ReadUintProperty(g_m3170->f4)) g_m3170->Menu_ApplyIndexedEntry();
            else g_m316c->Menu_ActivateSelection();
        } else if (id == f18) {
            Xui_PlaySoundAccept();
            *h = 1;
            Screen_BeginTransition(f2c, f30, true);
        }
        if (*h == 0) r = CSRLogo::vf03(id, a, h);
    }
    return r;
}
