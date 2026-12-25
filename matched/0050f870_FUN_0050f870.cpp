// STATUS: MATCH (automatch: template getter)
// DOES: [Effects] Returns the 16-bit value at offset 0x5e of the object.
struct S {
    char pad_0[0x5e];
    unsigned short f_5e;
    int FUN_0050f870();
};

// FUNCTION: 0050f870
int S::FUN_0050f870()
{
    return f_5e;
}
