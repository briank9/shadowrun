// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets the 32-bit value at offset 0x40 of the object to zero and sets the 32-bit value at offset 0x20 of the object to -1.
struct S {
    char pad_0[0x20];
    int f_20;
    char pad_24[0x1c];
    int f_40;
    void Havok_FUN_0060b570();
};

// FUNCTION: 0060b570
void S::Havok_FUN_0060b570()
{
    f_40 = 0;
    f_20 = 0xffffffff;
}
