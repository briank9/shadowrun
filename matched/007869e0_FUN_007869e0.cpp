// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x1150 of the object.
struct S {
    char pad_0[0x1150];
    char f_1150;
    char FUN_007869e0();
};

// FUNCTION: 007869e0
char S::FUN_007869e0()
{
    return f_1150;
}
