// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x388 of the object.
struct S {
    char pad_0[0x388];
    int f_388;
    int FUN_0076ffc0();
};

// FUNCTION: 0076ffc0
int S::FUN_0076ffc0()
{
    return f_388;
}
