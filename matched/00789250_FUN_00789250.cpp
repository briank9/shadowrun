// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    char f_30;
    char FUN_00789250();
};

// FUNCTION: 00789250
char S::FUN_00789250()
{
    return f_30;
}
