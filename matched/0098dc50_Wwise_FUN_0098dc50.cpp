// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xd0 of the object.
struct S {
    char pad_0[0xd0];
    int f_d0;
    int Wwise_FUN_0098dc50();
};

// FUNCTION: 0098dc50
int S::Wwise_FUN_0098dc50()
{
    return f_d0;
}
