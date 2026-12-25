// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero.
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_0060b840();
};

// FUNCTION: 0060b840
void S::Havok_FUN_0060b840()
{
    f_4 = 0;
}
