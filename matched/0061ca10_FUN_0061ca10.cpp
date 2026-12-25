// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 16-bit value at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    short f_10;
    short FUN_0061ca10();
};

// FUNCTION: 0061ca10
short S::FUN_0061ca10()
{
    return f_10;
}
