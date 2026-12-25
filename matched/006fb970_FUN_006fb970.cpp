// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x55c of the object.
struct S {
    char pad_0[0x55c];
    int f_55c;
    int FUN_006fb970();
};

// FUNCTION: 006fb970
int S::FUN_006fb970()
{
    return f_55c;
}
