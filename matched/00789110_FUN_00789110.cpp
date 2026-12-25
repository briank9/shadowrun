// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x468 of the object.
struct S {
    char pad_0[0x468];
    int f_468;
    int FUN_00789110();
};

// FUNCTION: 00789110
int S::FUN_00789110()
{
    return f_468;
}
