// STATUS: MATCH
// FLAGS: /O1 /Gy
struct FlagObj {
    char pad_0[0x28];
    unsigned flags;  // +0x28
    int Flags_SetBit0FromParam(int on);
};

// FUNCTION: 00b9bdf1
int FlagObj::Flags_SetBit0FromParam(int on) {
    if (on) flags |= 1;
    else flags &= ~1u;
    return 0;
}
