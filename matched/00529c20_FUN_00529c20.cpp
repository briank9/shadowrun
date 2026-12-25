// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 16-bit value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    short f_4;
    short FUN_00529c20();
};

// FUNCTION: 00529c20
short S::FUN_00529c20()
{
    return f_4;
}
