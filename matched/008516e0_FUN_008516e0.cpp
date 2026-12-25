// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x27 of the object.
struct S {
    char pad_0[0x27];
    char f_27;
    char FUN_008516e0();
};

// FUNCTION: 008516e0
char S::FUN_008516e0()
{
    return f_27;
}
