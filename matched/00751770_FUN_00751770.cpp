// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x988 of the object.
struct S {
    char pad_0[0x988];
    char f_988;
    char FUN_00751770();
};

// FUNCTION: 00751770
char S::FUN_00751770()
{
    return f_988;
}
