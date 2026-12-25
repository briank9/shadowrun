// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x78 of the object.
struct S {
    char pad_0[0x78];
    int f_78;
    int Wwise_FUN_0098f980();
};

// FUNCTION: 0098f980
int S::Wwise_FUN_0098f980()
{
    return f_78;
}
