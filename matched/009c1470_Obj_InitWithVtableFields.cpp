// STATUS: MATCH
// Wwise::Obj_InitWithVtableFields
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty table of function values with its range and number of entries.
// NAME: Wwise::CurveTable_ctor

struct Obj {
    int f4;
    int f8;
    unsigned char fc;
    int f10;
    int f14;
    int f18;

    Obj(int a1, int a2, int a3, int a4, unsigned char a5);
    virtual void v0();
};

// FUNCTION: 009c1470
Obj::Obj(int a1, int a2, int a3, int a4, unsigned char a5) {
    f8 = a1;
    fc = a5;
    f10 = a3;
    f4 = 0;
    f14 = a2;
    f18 = a4;
}
