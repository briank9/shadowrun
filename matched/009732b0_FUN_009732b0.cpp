// STATUS: MATCH
// DOES: [Core] Returns whether the value at offset 0x150 of the given object is 1 to 4 and the bit 18 at offset 0x84 is clear.
struct P {
    char pad_0[0x84];
    unsigned f84;
    char pad_88[0x150 - 0x88];
    int f150;
};

// FUNCTION: 009732b0
bool FUN_009732b0(P* p) {
    switch (p->f150) {
    case 1: case 2: case 3: case 4:
        return !((p->f84 >> 18) & 1);
    default:
        return false;
    }
}
