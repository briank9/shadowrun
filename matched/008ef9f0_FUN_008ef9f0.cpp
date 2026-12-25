// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 16-bit value at offset 0x122 of the object.
struct S {
    char pad_0[0x122];
    unsigned short f_122;
    int FUN_008ef9f0();
};

// FUNCTION: 008ef9f0
int S::FUN_008ef9f0()
{
    return f_122;
}
