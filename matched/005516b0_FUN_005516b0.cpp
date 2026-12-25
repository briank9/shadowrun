// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 16-bit value at offset 2 of the object.
struct S {
    char pad_0[0x2];
    short f_2;
    short FUN_005516b0();
};

// FUNCTION: 005516b0
short S::FUN_005516b0()
{
    return f_2;
}
