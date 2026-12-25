// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_006592d0();
};

// FUNCTION: 006592d0
char S::FUN_006592d0()
{
    return f_0;
}
