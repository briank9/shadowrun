// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the marks of a list that depend on the order of its entries.
// NAME: XuiList_UpdateOrderFlags
struct ModeClass {
    char pad_0[0x5c];
    int f5c;
    int f60;
    int f64;
    void UpdateModeFlags();
};
// FUNCTION: 00b8c95b
void ModeClass::UpdateModeFlags() {
    int m = f60;
    f64 = 0;
    if (m == 0) {
        f64 = 1;
        f5c &= -0xb;
        return;
    }
    int one = 1;
    if (m == one) {
        f5c &= -6;
        f64 = one;
    } else if (m == 4 || m == 5) {
        f5c &= -0x10;
        f64 = one;
    }
}
