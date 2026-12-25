// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x561 of the object.
struct S {
    char pad_0[0x561];
    char f_561;
    char FUN_00848180();
};

// FUNCTION: 00848180
char S::FUN_00848180()
{
    return f_561;
}
