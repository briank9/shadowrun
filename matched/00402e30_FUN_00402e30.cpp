// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x160 of the object.
struct S {
    char pad_0[0x160];
    int f_160;
    int FUN_00402e30();
};

// FUNCTION: 00402e30
int S::FUN_00402e30()
{
    return f_160;
}
