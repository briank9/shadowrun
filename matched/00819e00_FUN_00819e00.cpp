// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x4d7 of the object.
struct S {
    char pad_0[0x4d7];
    char f_4d7;
    char FUN_00819e00();
};

// FUNCTION: 00819e00
char S::FUN_00819e00()
{
    return f_4d7;
}
