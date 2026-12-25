// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x724 of the object.
struct S {
    char pad_0[0x724];
    int f_724;
    int FUN_0063c770();
};

// FUNCTION: 0063c770
int S::FUN_0063c770()
{
    return f_724;
}
