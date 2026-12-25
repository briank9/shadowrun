// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x168 of the object.
struct S {
    char pad_0[0x168];
    int f_168;
    int FUN_0053e090();
};

// FUNCTION: 0053e090
int S::FUN_0053e090()
{
    return f_168;
}
