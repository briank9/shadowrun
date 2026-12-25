// STATUS: MATCH
// DOES: [Core] Returns the float at offset 0x188 of the object times the float at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    float f_10;
    char pad_14[0x174];
    float f_188;
    float FUN_0076a270();
};

// FUNCTION: 0076a270
float S::FUN_0076a270()
{
    float t = f_188 * f_10;
    return t;
}
