// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x1148 of the object.
struct S {
    char pad_0[0x1148];
    int f_1148;
    int FUN_00680c70();
};

// FUNCTION: 00680c70
int S::FUN_00680c70()
{
    return f_1148;
}
