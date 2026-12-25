// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x989 of the object.
struct S {
    char pad_0[0x989];
    char f_989;
    char FUN_0077c790();
};

// FUNCTION: 0077c790
char S::FUN_0077c790()
{
    return f_989;
}
