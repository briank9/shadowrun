// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x1152 of the object.
struct S {
    char pad_0[0x1152];
    char f_1152;
    char FUN_00750570();
};

// FUNCTION: 00750570
char S::FUN_00750570()
{
    return f_1152;
}
