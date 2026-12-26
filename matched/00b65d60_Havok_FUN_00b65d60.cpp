// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x12 of the object.
// NAME: Havok_Obj_StoreValues_00b65d60
struct S {
    char pad_0[0x12];
    char f_12;
    void Havok_FUN_00b65d60(char);
};

// FUNCTION: 00b65d60
void S::Havok_FUN_00b65d60(char a0)
{
    f_12 = a0;
}
