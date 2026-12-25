// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x4d6 of the object.
struct S {
    char pad_0[0x4d6];
    char f_4d6;
    char FUN_00817ac0();
};

// FUNCTION: 00817ac0
char S::FUN_00817ac0()
{
    return f_4d6;
}
