// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the float at offset 8 of the object.
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_00602170();
};

// FUNCTION: 00602170
float S::FUN_00602170()
{
    return f_8;
}
