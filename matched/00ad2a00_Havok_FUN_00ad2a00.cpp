// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x04 of the object.
// NAME: Havok_Obj_StoreValues_00ad2a00
struct S {
    char pad_0[0x4];
    char f_4;
    void Havok_FUN_00ad2a00(char);
};

// FUNCTION: 00ad2a00
void S::Havok_FUN_00ad2a00(char a0)
{
    f_4 = a0;
}
