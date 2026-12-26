// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x88 of the object.
// NAME: Havok_Obj_StoreValues_00aa4010
struct S {
    char pad_0[0x88];
    char f_88;
    void Havok_FUN_00aa4010(char);
};

// FUNCTION: 00aa4010
void S::Havok_FUN_00aa4010(char a0)
{
    f_88 = a0;
}
