// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the float at offset 0x18c of the object.
struct S {
    char pad_0[0x18c];
    float f_18c;
    float FUN_0069f070();
};

// FUNCTION: 0069f070
float S::FUN_0069f070()
{
    return f_18c;
}
