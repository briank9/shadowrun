// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00661a70();
};

// FUNCTION: 00661a70
char S::FUN_00661a70()
{
    return f_0;
}
