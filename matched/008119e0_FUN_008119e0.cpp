// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0x334 of the object.
struct S {
    char pad_0[0x334];
    int f_334;
    int FUN_008119e0();
};

// FUNCTION: 008119e0
int S::FUN_008119e0()
{
    return f_334;
}
