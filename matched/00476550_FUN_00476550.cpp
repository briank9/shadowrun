// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    char f_2c;
    char FUN_00476550();
};

// FUNCTION: 00476550
char S::FUN_00476550()
{
    return f_2c;
}
