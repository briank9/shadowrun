// STATUS: MATCH (/O1 /Gy)
// FLAGS: /O1 /Gy
// FUNCTION: 00b89e76
// NAME: FUN_00b89e76

struct Flags89e76 {
    char pad_0[0xc8];
    int flags;
    void SetBit1(int on);
};

void Flags89e76::SetBit1(int on) {
    if (on) flags |= 2;
    else flags &= ~2;
}
