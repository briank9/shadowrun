// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at offset 0x1f of the object.
struct S {
    char pad_0[0x1f];
    char f_1f;
    char FUN_00610b90();
};

// FUNCTION: 00610b90
char S::FUN_00610b90()
{
    return f_1f;
}
