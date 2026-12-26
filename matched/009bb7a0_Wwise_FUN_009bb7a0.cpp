// STATUS: MATCH
// DOES: [Audio] Returns bit 1 of the value at +0x1c of the object.
// NAME: Wwise_GetBits_009bb7a0
struct S {
    char pad_0[0x1c];
    unsigned f_1c;
    int FUN_009bb7a0();
};

// FUNCTION: 009bb7a0
int S::FUN_009bb7a0()
{
    return (f_1c >> 1) & 1;
}
