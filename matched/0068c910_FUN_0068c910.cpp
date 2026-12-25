// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x168 of the object.
struct S {
    char pad_0[0x168];
    char f_168;
    char FUN_0068c910();
};

// FUNCTION: 0068c910
char S::FUN_0068c910()
{
    return f_168;
}
