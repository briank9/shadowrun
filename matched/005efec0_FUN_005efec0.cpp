// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x1a0 of the object.
struct S {
    char pad_0[0x1a0];
    int f_1a0;
    int FUN_005efec0();
};

// FUNCTION: 005efec0
int S::FUN_005efec0()
{
    return f_1a0;
}
