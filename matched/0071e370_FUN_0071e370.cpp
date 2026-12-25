// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x250 of the object.
struct S {
    char pad_0[0x250];
    float f_250;
    float FUN_0071e370();
};

// FUNCTION: 0071e370
float S::FUN_0071e370()
{
    return f_250;
}
