// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x244 of the object.
struct S {
    char pad_0[0x244];
    int f_244;
    int FUN_00751920();
};

// FUNCTION: 00751920
int S::FUN_00751920()
{
    return f_244;
}
