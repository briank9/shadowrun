// STATUS: MATCH (automatch: template getter2)
// DOES: [Network] Returns the difference between the 32-bit value at offset 0x18 of the object and the 32-bit value at offset 0x14 of the object.
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    int FUN_0065cc40();
};

// FUNCTION: 0065cc40
int S::FUN_0065cc40()
{
    return f_18 - f_14;
}
