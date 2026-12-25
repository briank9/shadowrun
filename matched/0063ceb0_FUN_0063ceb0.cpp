// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_0063ceb0();
};

// FUNCTION: 0063ceb0
char S::FUN_0063ceb0()
{
    return f_0;
}
