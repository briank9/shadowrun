// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x186 of the object.
struct S {
    char pad_0[0x186];
    char f_186;
    char FUN_0068cb20();
};

// FUNCTION: 0068cb20
char S::FUN_0068cb20()
{
    return f_186;
}
