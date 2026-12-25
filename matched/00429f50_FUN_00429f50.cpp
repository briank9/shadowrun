// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_00429f50();
};

// FUNCTION: 00429f50
int S::FUN_00429f50()
{
    return f_44;
}
