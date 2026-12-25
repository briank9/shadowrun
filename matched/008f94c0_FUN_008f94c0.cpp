// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x50 of the object.
struct S {
    char pad_0[0x50];
    char f_50;
    char FUN_008f94c0();
};

// FUNCTION: 008f94c0
char S::FUN_008f94c0()
{
    return f_50;
}
