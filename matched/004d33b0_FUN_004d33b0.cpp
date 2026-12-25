// STATUS: MATCH (automatch: template getter)
// DOES: [Rendering] Returns the byte at offset 0x1b0 of the object.
struct S {
    char pad_0[0x1b0];
    char f_1b0;
    char FUN_004d33b0();
};

// FUNCTION: 004d33b0
char S::FUN_004d33b0()
{
    return f_1b0;
}
