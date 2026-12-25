// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0xd1 of the object.
struct S {
    char pad_0[0xd1];
    char f_d1;
    char FUN_007c2aa0();
};

// FUNCTION: 007c2aa0
char S::FUN_007c2aa0()
{
    return f_d1;
}
