// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0xbb4 of the object.
struct S {
    char pad_0[0xbb4];
    int f_bb4;
    int FUN_0071e240();
};

// FUNCTION: 0071e240
int S::FUN_0071e240()
{
    return f_bb4;
}
