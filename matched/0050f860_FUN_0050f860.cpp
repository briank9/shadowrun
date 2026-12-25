// STATUS: MATCH (automatch: template getter)
// DOES: [Effects] Returns the 16-bit value at offset 0x5c of the object.
struct S {
    char pad_0[0x5c];
    unsigned short f_5c;
    int FUN_0050f860();
};

// FUNCTION: 0050f860
int S::FUN_0050f860()
{
    return f_5c;
}
