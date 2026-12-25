// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x1b1 of the object.
struct S {
    char pad_0[0x1b1];
    char f_1b1;
    char FUN_0069df20();
};

// FUNCTION: 0069df20
char S::FUN_0069df20()
{
    return f_1b1;
}
