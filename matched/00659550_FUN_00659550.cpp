// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0xb14 of the object.
struct S {
    char pad_0[0xb14];
    char f_b14;
    char FUN_00659550();
};

// FUNCTION: 00659550
char S::FUN_00659550()
{
    return f_b14;
}
