// STATUS: MATCH (automatch: template getter)
// DOES: [Reflection] Returns the byte at +0x0c of the object.
// NAME: Havok_GetByte_0c
struct S {
    char pad_0[0xc];
    unsigned char f_c;
    int Havok_FUN_00a4c810();
};

// FUNCTION: 00a4c810
int S::Havok_FUN_00a4c810()
{
    return f_c;
}
