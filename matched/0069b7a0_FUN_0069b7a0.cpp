// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x1f5 of the object.
struct S {
    char pad_0[0x1f5];
    char f_1f5;
    char FUN_0069b7a0();
};

// FUNCTION: 0069b7a0
char S::FUN_0069b7a0()
{
    return f_1f5;
}
