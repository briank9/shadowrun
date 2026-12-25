// STATUS: MATCH (automatch: template stores)
// DOES: [Objects] Sets the bits 0x4 in the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_00529c50();
};

// FUNCTION: 00529c50
void S::FUN_00529c50()
{
    f_28 |= 4;
}
