// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x14 of the object to 1.
struct S {
    char pad_0[0x14];
    int f_14;
    void FUN_00402da0();
};

// FUNCTION: 00402da0
void S::FUN_00402da0()
{
    f_14 = 1;
}
