// STATUS: 57.1%
// FUNCTION: 00453e10
struct Rec144 {
    char pad_0[0x144];
    unsigned char flags;
};

int FUN_00453e10(Rec144* a, Rec144* b) {
    unsigned char cl = b->flags;
    unsigned char bl = a->flags;
    unsigned char al = (bl >> 6) & 1;
    unsigned char dl = (cl >> 6) & 1;
    if (al != dl) goto check;
    if (((bl >> 5) & 1) == ((cl >> 5) & 1)) goto check;
    if (((bl >> 5) & 1) == 0) return 1;
check:
    if (al == 0) return 0;
    if (dl != 0) return 0;
    return 1;
}
