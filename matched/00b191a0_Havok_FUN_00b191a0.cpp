// STATUS: MATCH
// DOES: [Physics] Stores the value at +0x04 of the object minus the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00b191a0
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b191a0(int v);
};

// FUNCTION: 00b191a0
void S::Havok_FUN_00b191a0(int v)
{
    f_4 -= v;
}
