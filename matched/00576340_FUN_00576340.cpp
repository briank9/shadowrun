// STATUS: MATCH (automatch: template getter)
// DOES: [Rendering] Returns the 16-bit value at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    short f_c;
    short FUN_00576340();
};

// FUNCTION: 00576340
short S::FUN_00576340()
{
    return f_c;
}
