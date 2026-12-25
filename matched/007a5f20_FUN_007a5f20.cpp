// STATUS: MATCH (automatch: template stores)
// DOES: [Lights] Adds 1 to the 32-bit value at offset 0x124 of the object.
struct S {
    char pad_0[0x124];
    int f_124;
    void FUN_007a5f20();
};

// FUNCTION: 007a5f20
void S::FUN_007a5f20()
{
    f_124 += 1;
}
