// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0xec of the object.
struct S {
    char pad_0[0xec];
    int f_ec;
    int FUN_005c6d50();
};

// FUNCTION: 005c6d50
int S::FUN_005c6d50()
{
    return f_ec;
}
