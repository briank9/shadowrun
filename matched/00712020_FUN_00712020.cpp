// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x3c of the object.
struct S {
    char pad_0[0x3c];
    int f_3c;
    int FUN_00712020();
};

// FUNCTION: 00712020
int S::FUN_00712020()
{
    return f_3c;
}
