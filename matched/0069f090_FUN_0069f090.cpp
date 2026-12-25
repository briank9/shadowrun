// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x18b of the object.
struct S {
    char pad_0[0x18b];
    char f_18b;
    char FUN_0069f090();
};

// FUNCTION: 0069f090
char S::FUN_0069f090()
{
    return f_18b;
}
