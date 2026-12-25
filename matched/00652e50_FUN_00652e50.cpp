// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x94 of the object.
struct S {
    char pad_0[0x94];
    char f_94;
    char FUN_00652e50();
};

// FUNCTION: 00652e50
char S::FUN_00652e50()
{
    return f_94;
}
