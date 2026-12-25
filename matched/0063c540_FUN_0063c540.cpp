// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x464 of the object.
struct S {
    char pad_0[0x464];
    int f_464;
    int FUN_0063c540();
};

// FUNCTION: 0063c540
int S::FUN_0063c540()
{
    return f_464;
}
