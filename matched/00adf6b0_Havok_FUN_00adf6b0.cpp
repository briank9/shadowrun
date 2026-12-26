// STATUS: MATCH
// DOES: [Physics] Stores the 16-bit value at +0x04 of the object minus the low 16 bits of the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00adf6b0
struct S {
    char pad_0[0x4];
    unsigned short f_4;
    void Havok_FUN_00adf6b0(unsigned short v);
};

// FUNCTION: 00adf6b0
void S::Havok_FUN_00adf6b0(unsigned short v)
{
    f_4 -= v;
}
