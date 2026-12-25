// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x189 of the object.
struct S {
    char pad_0[0x189];
    char f_189;
    char FUN_0069eed0();
};

// FUNCTION: 0069eed0
char S::FUN_0069eed0()
{
    return f_189;
}
