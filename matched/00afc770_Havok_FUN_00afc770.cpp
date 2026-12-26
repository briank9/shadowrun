// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x22 of the object.
// NAME: Havok_Obj_StoreValues_00afc770
struct S {
    char pad_0[0x22];
    char f_22;
    void Havok_FUN_00afc770(char);
};

// FUNCTION: 00afc770
void S::Havok_FUN_00afc770(char a0)
{
    f_22 = a0;
}
