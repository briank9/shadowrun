// STATUS: MATCH (automatch: template getter)
// DOES: [Animation] Returns the byte at offset 0x69 of the object.
struct S {
    char pad_0[0x69];
    char f_69;
    char FUN_009598c0();
};

// FUNCTION: 009598c0
char S::FUN_009598c0()
{
    return f_69;
}
