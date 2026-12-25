// STATUS: MATCH (automatch: template getter)
// DOES: [Animation] Returns the float at offset 0x98 of the object.
struct S {
    char pad_0[0x98];
    float f_98;
    float FUN_008c53c0();
};

// FUNCTION: 008c53c0
float S::FUN_008c53c0()
{
    return f_98;
}
