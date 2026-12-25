// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_00510260();
};

// FUNCTION: 00510260
int S::FUN_00510260()
{
    return f_44;
}
