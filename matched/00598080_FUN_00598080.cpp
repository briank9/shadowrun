// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x184 of the object.
struct S {
    char pad_0[0x184];
    int f_184;
    int FUN_00598080();
};

// FUNCTION: 00598080
int S::FUN_00598080()
{
    return f_184;
}
