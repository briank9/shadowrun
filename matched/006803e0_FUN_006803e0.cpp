// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0xca of the object.
struct S {
    char pad_0[0xca];
    char f_ca;
    char FUN_006803e0();
};

// FUNCTION: 006803e0
char S::FUN_006803e0()
{
    return f_ca;
}
