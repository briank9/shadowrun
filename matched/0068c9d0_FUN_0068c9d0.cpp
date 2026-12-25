// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x2e1 of the object.
struct S {
    char pad_0[0x2e1];
    char f_2e1;
    char FUN_0068c9d0();
};

// FUNCTION: 0068c9d0
char S::FUN_0068c9d0()
{
    return f_2e1;
}
