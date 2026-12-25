// STATUS: MATCH (automatch: template stores)
// DOES: [HUD] Sets the 32-bit value at offset 0x1a8 of the object to 1.
struct S {
    char pad_0[0x1a8];
    int f_1a8;
    void FUN_00936b90();
};

// FUNCTION: 00936b90
void S::FUN_00936b90()
{
    f_1a8 = 1;
}
