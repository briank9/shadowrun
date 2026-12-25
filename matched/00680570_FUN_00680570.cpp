// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00680570();
};

// FUNCTION: 00680570
char S::FUN_00680570()
{
    return f_0;
}
