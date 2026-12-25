// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00633b00();
};

// FUNCTION: 00633b00
char S::FUN_00633b00()
{
    return f_0;
}
