// STATUS: MATCH
// DOES: [HUD] Sets up the smartlink display.
// NAME: CSRSmartlinkHUD::OnInit
#include <string.h>
#pragma intrinsic(memset)
int __stdcall Xui_GetValueByName(int h, const wchar_t* name, int* out);
extern char g_11e6fc4;
extern void* g_11e6fc0;
extern char g_11b63e8;
struct CXUIBaseScene {
    void* vt; int hScene;
    char pad8[0x24 - 8];
    char f24;
    char pad25[0x54 - 0x25];
    int f54;
    void ResolveNamedEntryAndWalk(const wchar_t* name, int* out);
    void vf02(int a, int b);
};
struct CSRSmartlinkHUD : CXUIBaseScene {
    int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c;
    char f80; char pad81[3];
    int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int fa4;
    double fa8;
    void ReleaseEight(char a);
    void vf02(int a, int b);
};
// FUNCTION: 0044f9d0
void CSRSmartlinkHUD::vf02(int a, int b) {
    g_11e6fc0 = this;
    g_11e6fc4 = 0;
    f58 = 0;
    f80 = 0;
    fa8 = 0.0;
    f24 = 0;
    Xui_GetValueByName(hScene, L"TurnOnStart", &f5c);
    Xui_GetValueByName(hScene, L"TurnOnEnd", &f60);
    Xui_GetValueByName(hScene, L"TurnOffEnd", &f64);
    Xui_GetValueByName(hScene, L"ZoomStart", &f68);
    Xui_GetValueByName(hScene, L"ZoomInEnd", &f6c);
    Xui_GetValueByName(hScene, L"ZoomResetEnd", &f70);
    Xui_GetValueByName(hScene, L"LockOnStart", &f74);
    Xui_GetValueByName(hScene, L"LockOnEnd", &f78);
    Xui_GetValueByName(hScene, L"UnlockEnd", &f7c);
    ResolveNamedEntryAndWalk(L"retical_back", &f84);
    ResolveNamedEntryAndWalk(L"top_arrow_red", &f8c);
    ResolveNamedEntryAndWalk(L"top_arrow_blue", &f88);
    ResolveNamedEntryAndWalk(L"bottom_arrow_blue", &f90);
    ResolveNamedEntryAndWalk(L"bottom_arrow_red", &f94);
    ResolveNamedEntryAndWalk(L"left_arrow_blue", &f98);
    ResolveNamedEntryAndWalk(L"left_arrow_red", &f9c);
    ResolveNamedEntryAndWalk(L"right_arrow_blue", &fa0);
    ResolveNamedEntryAndWalk(L"right_arrow_red", &fa4);
    ReleaseEight(0);
    if (g_11b63e8 == 0)
        f54 = 3;
    CXUIBaseScene::vf02(a, b);
}
