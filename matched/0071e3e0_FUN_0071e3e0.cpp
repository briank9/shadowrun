// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x428 of the object.
struct S {
    char pad_0[0x428];
    char f_428;
    char FUN_0071e3e0();
};

// FUNCTION: 0071e3e0
char S::FUN_0071e3e0()
{
    return f_428;
}
