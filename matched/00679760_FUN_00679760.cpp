// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x113c of the object.
struct S {
    char pad_0[0x113c];
    int f_113c;
    int FUN_00679760();
};

// FUNCTION: 00679760
int S::FUN_00679760()
{
    return f_113c;
}
