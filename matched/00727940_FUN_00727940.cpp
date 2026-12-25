// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x984 of the object.
struct S {
    char pad_0[0x984];
    float f_984;
    float FUN_00727940();
};

// FUNCTION: 00727940
float S::FUN_00727940()
{
    return f_984;
}
