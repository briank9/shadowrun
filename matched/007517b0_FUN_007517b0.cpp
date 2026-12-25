// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 16-bit value at offset 0xf3c of the object.
struct S {
    char pad_0[0xf3c];
    short f_f3c;
    short FUN_007517b0();
};

// FUNCTION: 007517b0
short S::FUN_007517b0()
{
    return f_f3c;
}
