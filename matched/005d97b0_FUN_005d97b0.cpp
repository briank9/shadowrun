// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x15c of the object.
struct S {
    char pad_0[0x15c];
    char f_15c;
    char FUN_005d97b0();
};

// FUNCTION: 005d97b0
char S::FUN_005d97b0()
{
    return f_15c;
}
