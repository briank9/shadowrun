// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 16-bit value at offset 0x368 of the object.
struct S {
    char pad_0[0x368];
    short f_368;
    short FUN_00957380();
};

// FUNCTION: 00957380
short S::FUN_00957380()
{
    return f_368;
}
