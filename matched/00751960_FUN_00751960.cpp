// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x45c of the object to zero.
struct S {
    char pad_0[0x45c];
    int f_45c;
    void FUN_00751960();
};

// FUNCTION: 00751960
void S::FUN_00751960()
{
    f_45c = 0;
}
