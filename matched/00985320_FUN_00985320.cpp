// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0xb6 of the object.
struct S {
    char pad_0[0xb6];
    char f_b6;
    char FUN_00985320();
};

// FUNCTION: 00985320
char S::FUN_00985320()
{
    return f_b6;
}
