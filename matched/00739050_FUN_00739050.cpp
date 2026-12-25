// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x98 of the object.
struct S {
    char pad_0[0x98];
    int f_98;
    int FUN_00739050();
};

// FUNCTION: 00739050
int S::FUN_00739050()
{
    return f_98;
}
