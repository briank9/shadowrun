// STATUS: MATCH
// NAME: CSRSmartlinkHUD::OnAnimationEnd
// DOES: [HUD] Goes on to the next state of the smartlink picture when an animation has ended: from opening to shown, from closing to closed.
// FUNCTION: 0044f7b0
struct CSRSmartlinkHUD {
    char pad_0[0x54];
    int state;
    int vf0F(int a, int b);
};
int CSRSmartlinkHUD::vf0F(int a, int b) {
    if (state == 1) state = 2;
    if (state == 4) state = 3;
    return 0;
}
