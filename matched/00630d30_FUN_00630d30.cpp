// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00630d30();
};

// FUNCTION: 00630d30
char S::FUN_00630d30()
{
    return f_0;
}
