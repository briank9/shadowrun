// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x1c4 of the object.
struct S {
    char pad_0[0x1c4];
    int f_1c4;
    int FUN_005280f0();
};

// FUNCTION: 005280f0
int S::FUN_005280f0()
{
    return f_1c4;
}
