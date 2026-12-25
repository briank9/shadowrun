// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x2ec of the object.
struct S {
    char pad_0[0x2ec];
    int f_2ec;
    int FUN_00951a70();
};

// FUNCTION: 00951a70
int S::FUN_00951a70()
{
    return f_2ec;
}
