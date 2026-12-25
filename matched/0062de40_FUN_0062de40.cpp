// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x12 of the object.
struct S {
    char pad_0[0x12];
    char f_12;
    char FUN_0062de40();
};

// FUNCTION: 0062de40
char S::FUN_0062de40()
{
    return f_12;
}
