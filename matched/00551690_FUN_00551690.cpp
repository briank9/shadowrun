// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 16-bit value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    short f_4;
    short FUN_00551690();
};

// FUNCTION: 00551690
short S::FUN_00551690()
{
    return f_4;
}
