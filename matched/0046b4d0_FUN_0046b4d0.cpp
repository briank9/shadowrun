// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 16-bit value at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    short f_2c;
    short FUN_0046b4d0();
};

// FUNCTION: 0046b4d0
short S::FUN_0046b4d0()
{
    return f_2c;
}
