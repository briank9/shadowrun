// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x113c of the object.
struct S {
    char pad_0[0x113c];
    int f_113c;
    int FUN_00679750();
};

// FUNCTION: 00679750
int S::FUN_00679750()
{
    return f_113c;
}
