// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the bits 0x4 in the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00511510();
};

// FUNCTION: 00511510
void S::FUN_00511510()
{
    f_84 |= 4;
}
