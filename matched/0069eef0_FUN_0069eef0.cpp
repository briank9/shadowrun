// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x188 of the object.
struct S {
    char pad_0[0x188];
    char f_188;
    char FUN_0069eef0();
};

// FUNCTION: 0069eef0
char S::FUN_0069eef0()
{
    return f_188;
}
