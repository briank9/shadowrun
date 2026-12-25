// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x1c0 of the object.
struct S {
    char pad_0[0x1c0];
    int f_1c0;
    int FUN_004d33d0();
};

// FUNCTION: 004d33d0
int S::FUN_004d33d0()
{
    return f_1c0;
}
