// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the float at offset 0xcc of the object.
struct S {
    char pad_0[0xcc];
    float f_cc;
    float FUN_00445700();
};

// FUNCTION: 00445700
float S::FUN_00445700()
{
    return f_cc;
}
