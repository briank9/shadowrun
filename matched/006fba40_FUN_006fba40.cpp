// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x2c0 of the object.
struct S {
    char pad_0[0x2c0];
    char f_2c0;
    char FUN_006fba40();
};

// FUNCTION: 006fba40
char S::FUN_006fba40()
{
    return f_2c0;
}
