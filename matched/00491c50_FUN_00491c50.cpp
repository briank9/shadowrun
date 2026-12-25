// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 1 to the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_00491c50();
};

// FUNCTION: 00491c50
void S::FUN_00491c50()
{
    f_28 += 1;
}
