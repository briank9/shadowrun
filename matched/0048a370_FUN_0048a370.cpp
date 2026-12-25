// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 16-bit value at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    short f_10;
    short FUN_0048a370();
};

// FUNCTION: 0048a370
short S::FUN_0048a370()
{
    return f_10;
}
