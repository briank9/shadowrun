// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [HUD] Plays the animation that turns the smartlink display on.
// NAME: CSRSmartlinkHUD::OnShown
void __stdcall Xui_PropagateToChildrenChecked(void* scene, int a, int b, int c, int d, int e);

struct CSRSmartlinkHUD {
    char pad_0[4];
    void* scene;
    char pad_8[0x4c];
    int f54;
    int f58;
    int f5c;
    int f60;
    void vf15();
};

// FUNCTION: 0044f7d0
void CSRSmartlinkHUD::vf15()
{
    int a = f5c;
    int b = f60;
    void* s = scene;
    f54 = 1;
    f58 = 0;
    Xui_PropagateToChildrenChecked(s, a, a, b, 0, 1);
}
