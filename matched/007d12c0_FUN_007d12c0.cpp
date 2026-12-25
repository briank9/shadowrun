// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x64 of the object.
struct S {
    char pad_0[0x64];
    int f_64;
    int FUN_007d12c0();
};

// FUNCTION: 007d12c0
int S::FUN_007d12c0()
{
    return f_64;
}
