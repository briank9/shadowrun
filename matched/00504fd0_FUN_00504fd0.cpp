// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero.
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00504fd0();
};

// FUNCTION: 00504fd0
void S::FUN_00504fd0()
{
    f_4 = 0;
}
