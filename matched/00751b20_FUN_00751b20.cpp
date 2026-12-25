// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x38c of the object.
struct S {
    char pad_0[0x38c];
    char f_38c;
    char FUN_00751b20();
};

// FUNCTION: 00751b20
char S::FUN_00751b20()
{
    return f_38c;
}
