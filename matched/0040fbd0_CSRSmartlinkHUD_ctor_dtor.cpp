// STATUS: MATCH
// NAME: CSRSmartlinkHUD::CSRSmartlinkHUD
// DOES: [HUD] Creates an object of the class CSRSmartlinkHUD: runs the constructor of CSRInGameScene and sets the start values of its 9 fields; used by CSRSmartlinkHUD::CreateInstance.
struct HUD {
    HUD();
    virtual void vf00();
    char pad[0x80];
};

struct CSRSmartlinkHUD : HUD {
    void* controls[9];

    CSRSmartlinkHUD();
    virtual void vf00();
};

// FUNCTION: 0040fbd0
CSRSmartlinkHUD::CSRSmartlinkHUD() {
    for (int i = 0; i < 9; ++i)
        controls[i] = 0;
}
