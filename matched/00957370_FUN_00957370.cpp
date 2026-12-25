// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the float at offset 0x488 of the object.
struct S {
    char pad_0[0x488];
    float f_488;
    float FUN_00957370();
};

// FUNCTION: 00957370
float S::FUN_00957370()
{
    return f_488;
}
