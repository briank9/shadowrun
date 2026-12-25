// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x39 of the object.
struct S {
    char pad_0[0x39];
    char f_39;
    char FUN_007f6ec0();
};

// FUNCTION: 007f6ec0
char S::FUN_007f6ec0()
{
    return f_39;
}
