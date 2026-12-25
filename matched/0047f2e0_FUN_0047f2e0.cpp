// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x50 of the object.
struct S {
    char pad_0[0x50];
    int f_50;
    int FUN_0047f2e0();
};

// FUNCTION: 0047f2e0
int S::FUN_0047f2e0()
{
    return f_50;
}
