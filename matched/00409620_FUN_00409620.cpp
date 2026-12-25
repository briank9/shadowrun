// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5d of the object.
struct S {
    char pad_0[0x5d];
    char f_5d;
    char FUN_00409620();
};

// FUNCTION: 00409620
char S::FUN_00409620()
{
    return f_5d;
}
