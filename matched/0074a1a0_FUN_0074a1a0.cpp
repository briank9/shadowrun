// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x39 of the object.
struct S {
    char pad_0[0x39];
    char f_39;
    char FUN_0074a1a0();
};

// FUNCTION: 0074a1a0
char S::FUN_0074a1a0()
{
    return f_39;
}
