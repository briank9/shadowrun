// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x5c of the object.
struct S {
    char pad_0[0x5c];
    int f_5c;
    int FUN_00529c70();
};

// FUNCTION: 00529c70
int S::FUN_00529c70()
{
    return f_5c;
}
