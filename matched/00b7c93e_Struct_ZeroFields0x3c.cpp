// STATUS: MATCH
// FUNCTION: 00b7c93e
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Constructor of the data of a list with fixed entries: everything zero.
// NAME: XuiCommonList_ctorDefaults
struct Obj {
    int f0;
    int f4, f8, fc;
    int f10, f14, f18, f1c;
    int f20, f24, f28, f2c;
    int f30, f34, f38, f3c;
    Obj();
};
Obj::Obj() {
    f10 = 0; f14 = 0; f18 = 0; f1c = 0;
    f20 = 0; f24 = 0; f28 = 0; f2c = 0;
    f30 = 0; f34 = 0; f38 = 0; f3c = 0;
    f4 = 0; f8 = 0; fc = 0;
}
