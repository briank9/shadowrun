// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x174 of the object.
struct S {
    char pad_0[0x174];
    int f_174;
    int FUN_00750520();
};

// FUNCTION: 00750520
int S::FUN_00750520()
{
    return f_174;
}
