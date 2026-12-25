// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 1 of the object.
struct S {
    char pad_0[0x1];
    char f_1;
    char FUN_0042e640();
};

// FUNCTION: 0042e640
char S::FUN_0042e640()
{
    return f_1;
}
