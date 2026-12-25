// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x29e of the object.
struct S {
    char pad_0[0x29e];
    char f_29e;
    char FUN_0069b830();
};

// FUNCTION: 0069b830
char S::FUN_0069b830()
{
    return f_29e;
}
