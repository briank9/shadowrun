// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x18a of the object.
struct S {
    char pad_0[0x18a];
    char f_18a;
    char FUN_0069f030();
};

// FUNCTION: 0069f030
char S::FUN_0069f030()
{
    return f_18a;
}
