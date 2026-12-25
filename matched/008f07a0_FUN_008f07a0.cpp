// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x1a8 of the object.
struct S {
    char pad_0[0x1a8];
    char f_1a8;
    char FUN_008f07a0();
};

// FUNCTION: 008f07a0
char S::FUN_008f07a0()
{
    return f_1a8;
}
