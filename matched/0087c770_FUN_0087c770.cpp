// STATUS: MATCH (automatch: template getter)
// DOES: [Magic] Returns the float at offset 0x970 of the object.
struct S {
    char pad_0[0x970];
    float f_970;
    float FUN_0087c770();
};

// FUNCTION: 0087c770
float S::FUN_0087c770()
{
    return f_970;
}
