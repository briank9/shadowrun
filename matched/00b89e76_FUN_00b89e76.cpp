// STATUS: MATCH (/O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is not zero, sets the bits 2 in the value at +0xc8 of the object; otherwise clears the bits 2 in the value at +0xc8.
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
