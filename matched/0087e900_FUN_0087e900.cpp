// STATUS: MATCH
// DOES: [Shared] Sets the 32-bit values at offsets 4, 8, 0xc, 0x10 and 0x14 of the object to zero and returns the object.
struct Obj {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    Obj();
};

// FUNCTION: 0087e900
Obj::Obj() : f4(0), f8(0), fc(0), f10(0), f14(0) {}
