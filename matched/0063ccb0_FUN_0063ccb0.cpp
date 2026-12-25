// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0xb04 of the object.
struct S {
    char pad_0[0xb04];
    int f_b04;
    int FUN_0063ccb0();
};

// FUNCTION: 0063ccb0
int S::FUN_0063ccb0()
{
    return f_b04;
}
