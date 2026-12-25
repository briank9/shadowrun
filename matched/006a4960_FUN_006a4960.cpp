// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_006a4960();
};

// FUNCTION: 006a4960
char S::FUN_006a4960()
{
    return f_0;
}
