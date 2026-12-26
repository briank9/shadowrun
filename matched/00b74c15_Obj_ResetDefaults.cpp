// STATUS: MATCH
// DOES: [UI] Sets the fields of a menu control to their start values.
// NAME: XuiControl_ResetFields_00b74c15
struct Obj {
    int f0;
    int f4;
    char b8;
    char pad_9[0x74 - 9];
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    void ResetDefaults();
};

// FUNCTION: 00b74c15
void Obj::ResetDefaults() {
    f78 = 1;
    f0 = 0;
    f74 = 0;
    f84 = 0;
    f4 = 0;
    b8 = 0;
    f7c = 0;
    f80 = 0;
}
