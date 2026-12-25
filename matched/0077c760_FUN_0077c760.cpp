// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x494 of the object.
struct S {
    char pad_0[0x494];
    int f_494;
    int FUN_0077c760();
};

// FUNCTION: 0077c760
int S::FUN_0077c760()
{
    return f_494;
}
