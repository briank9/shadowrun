// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x114c of the object.
struct S {
    char pad_0[0x114c];
    int f_114c;
    int FUN_00680c80();
};

// FUNCTION: 00680c80
int S::FUN_00680c80()
{
    return f_114c;
}
