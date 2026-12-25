// STATUS: MATCH (zero two dwords at +0x24/+0x28 and byte at +0xc)
// DOES: [Core] Sets the values at offsets 0x24, 0x28 and 0xc of the object to zero.
struct S551 {
    char pad_0[0xc];
    unsigned char f_c;
    char pad_d[0x24 - 0xd];
    int f_24;
    int f_28;
    void __thiscall FUN_00551320();
};

// FUNCTION: 00551320
void __thiscall S551::FUN_00551320()
{
    this->f_24 = 0;
    this->f_28 = 0;
    this->f_c = 0;
}
