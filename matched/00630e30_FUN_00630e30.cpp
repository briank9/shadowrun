// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    char f_44;
    char FUN_00630e30();
};

// FUNCTION: 00630e30
char S::FUN_00630e30()
{
    return f_44;
}
