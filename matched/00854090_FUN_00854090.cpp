// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x25 of the object.
struct S {
    char pad_0[0x25];
    char f_25;
    char FUN_00854090();
};

// FUNCTION: 00854090
char S::FUN_00854090()
{
    return f_25;
}
