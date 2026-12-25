// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0, 4, 8 and 0xc of the object to zero, sets the byte at offset 0x20 of the object to 1, sets the 32-bit value at offset 0x24 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[0x10];
    char f_20;
    char pad_21[0x3];
    int f_24;
    S* FUN_004bc4b0();
};

// FUNCTION: 004bc4b0
S* S::FUN_004bc4b0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_20 = 1;
    f_24 = 0;
    return this;
}
