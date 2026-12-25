// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0xcc of the object.
struct S {
    char pad_0[0xcc];
    int f_cc;
    int FUN_0063cb20();
};

// FUNCTION: 0063cb20
int S::FUN_0063cb20()
{
    return f_cc;
}
