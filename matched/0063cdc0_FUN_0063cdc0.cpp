// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x12c of the object.
struct S {
    char pad_0[0x12c];
    int f_12c;
    int FUN_0063cdc0();
};

// FUNCTION: 0063cdc0
int S::FUN_0063cdc0()
{
    return f_12c;
}
