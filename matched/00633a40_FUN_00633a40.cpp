// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00633a40();
};

// FUNCTION: 00633a40
char S::FUN_00633a40()
{
    return f_0;
}
