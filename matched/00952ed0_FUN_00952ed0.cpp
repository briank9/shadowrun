// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the float at offset 0x510 of the object.
struct S {
    char pad_0[0x510];
    float f_510;
    float FUN_00952ed0();
};

// FUNCTION: 00952ed0
float S::FUN_00952ed0()
{
    return f_510;
}
