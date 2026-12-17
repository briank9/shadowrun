// STATUS: 39.2% bit-compare family: register roles of the byte copies differ (same as 00453b60)
struct Rec144 {
    char pad_0[0x144];
    unsigned char flags;
};

// FUNCTION: 00453e10
bool FUN_00453e10(Rec144* a, Rec144* b) {
    unsigned char bl = a->flags;
    unsigned char cl = b->flags;
    unsigned char al = bl;
    unsigned char dl = cl;
    al >>= 6;
    dl >>= 6;
    al &= 1;
    dl &= 1;
    if (al != dl) goto check;
    bl >>= 5;
    cl >>= 5;
    bl &= 1;
    cl &= 1;
    if (bl == cl) goto check;
    if (bl == 0) return true;
check:
    if (al == 0) return false;
    if (dl != 0) return false;
    return true;
}
