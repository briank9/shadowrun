// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x7c of the object.
struct S {
    char pad_0[0x7c];
    int f_7c;
    int FUN_00526690();
};

// FUNCTION: 00526690
int S::FUN_00526690()
{
    return f_7c;
}
