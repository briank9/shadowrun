// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0xa867 of the object.
struct S {
    char pad_0[0xa867];
    char f_a867;
    char FUN_0065f490();
};

// FUNCTION: 0065f490
char S::FUN_0065f490()
{
    return f_a867;
}
