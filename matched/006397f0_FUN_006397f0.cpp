// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x45 of the object.
struct S {
    char pad_0[0x45];
    char f_45;
    char FUN_006397f0();
};

// FUNCTION: 006397f0
char S::FUN_006397f0()
{
    return f_45;
}
