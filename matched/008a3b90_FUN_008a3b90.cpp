// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    float f_2c;
    float FUN_008a3b90();
};

// FUNCTION: 008a3b90
float S::FUN_008a3b90()
{
    return f_2c;
}
