// STATUS: MATCH
// DOES: [Physics] Sets +0x04, +0x08 and +0x0c of the object to 1000, sets +0x10 and +0x14 to 4, sets +0x00 to 2, clears +0x18 and +0x1c and returns the object.
// NAME: Havok_Obj_Init_00b193c0
struct Cfg_b193c0 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    Cfg_b193c0();
};

// FUNCTION: 00b193c0
Cfg_b193c0::Cfg_b193c0() {
    f4 = 1000;
    f8 = 1000;
    fc = 1000;
    f10 = 4;
    f14 = 4;
    f0 = 2;
    f18 = 0;
    f1c = 0;
}
