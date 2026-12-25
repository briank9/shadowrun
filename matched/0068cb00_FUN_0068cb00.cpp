// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x184 of the object.
struct S {
    char pad_0[0x184];
    char f_184;
    char FUN_0068cb00();
};

// FUNCTION: 0068cb00
char S::FUN_0068cb00()
{
    return f_184;
}
