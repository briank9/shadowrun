// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x244 of the object.
struct S {
    char pad_0[0x244];
    int f_244;
    int FUN_00513620();
};

// FUNCTION: 00513620
int S::FUN_00513620()
{
    return f_244;
}
