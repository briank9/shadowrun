// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x185 of the object.
struct S {
    char pad_0[0x185];
    char f_185;
    char FUN_0068cb10();
};

// FUNCTION: 0068cb10
char S::FUN_0068cb10()
{
    return f_185;
}
