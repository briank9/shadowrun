// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x13c of the object.
struct S {
    char pad_0[0x13c];
    int f_13c;
    int FUN_0069efd0();
};

// FUNCTION: 0069efd0
int S::FUN_0069efd0()
{
    return f_13c;
}
