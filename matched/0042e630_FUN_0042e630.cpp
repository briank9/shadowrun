// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_0042e630();
};

// FUNCTION: 0042e630
char S::FUN_0042e630()
{
    return f_0;
}
