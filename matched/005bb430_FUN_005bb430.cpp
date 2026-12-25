// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 16-bit value at offset 0x1c of the object.
struct S {
    char pad_0[0x1c];
    short f_1c;
    short FUN_005bb430();
};

// FUNCTION: 005bb430
short S::FUN_005bb430()
{
    return f_1c;
}
