// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x89 of the object.
// NAME: Havok_Obj_StoreValues_00aa4020
struct S {
    char pad_0[0x89];
    char f_89;
    void Havok_FUN_00aa4020(char);
};

// FUNCTION: 00aa4020
void S::Havok_FUN_00aa4020(char a0)
{
    f_89 = a0;
}
