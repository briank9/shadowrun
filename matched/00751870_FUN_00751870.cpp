// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x239 of the object.
struct S {
    char pad_0[0x239];
    char f_239;
    char FUN_00751870();
};

// FUNCTION: 00751870
char S::FUN_00751870()
{
    return f_239;
}
