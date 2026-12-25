// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0xe88 of the object.
struct S {
    char pad_0[0xe88];
    float f_e88;
    float FUN_00751780();
};

// FUNCTION: 00751780
float S::FUN_00751780()
{
    return f_e88;
}
