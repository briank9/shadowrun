// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x168 of the object.
struct S {
    char pad_0[0x168];
    int f_168;
    int FUN_0069efc0();
};

// FUNCTION: 0069efc0
int S::FUN_0069efc0()
{
    return f_168;
}
