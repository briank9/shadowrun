// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 16-bit value at offset 0x4a of the object.
struct S {
    char pad_0[0x4a];
    short f_4a;
    short FUN_008209a0();
};

// FUNCTION: 008209a0
short S::FUN_008209a0()
{
    return f_4a;
}
