// STATUS: MATCH
// FUNCTION: 00b86608
// FLAGS: /O1 /Gy /GS-
// DOES: [Files] Constructor of an object with one reference and empty fields (Probably the package file that menu files are read from).
// NAME: XuiZipFile_ctor_00b86608
struct Obj {
    virtual void v0();
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    Obj();
};
Obj::Obj() {
    fc = 0;
    f4 = 0;
    f8 = 0;
    f1c = 1;
    f18 = 0;
    f20 = 0;
    f10 = 1;
}
