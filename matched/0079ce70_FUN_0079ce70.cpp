// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x464 of the object.
struct S {
    char pad_0[0x464];
    char f_464;
    char FUN_0079ce70();
};

// FUNCTION: 0079ce70
char S::FUN_0079ce70()
{
    return f_464;
}
