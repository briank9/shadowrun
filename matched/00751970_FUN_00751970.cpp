// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x4f8 of the object.
struct S {
    char pad_0[0x4f8];
    int f_4f8;
    int FUN_00751970();
};

// FUNCTION: 00751970
int S::FUN_00751970()
{
    return f_4f8;
}
