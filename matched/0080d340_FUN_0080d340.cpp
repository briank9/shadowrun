// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x159 of the object.
struct S {
    char pad_0[0x159];
    char f_159;
    char FUN_0080d340();
};

// FUNCTION: 0080d340
char S::FUN_0080d340()
{
    return f_159;
}
