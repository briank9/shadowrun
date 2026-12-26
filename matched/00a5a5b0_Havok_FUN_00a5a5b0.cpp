// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00a5a5b0
struct S {
    char f_0;
    void Havok_FUN_00a5a5b0(char);
};

// FUNCTION: 00a5a5b0
void S::Havok_FUN_00a5a5b0(char a0)
{
    f_0 = a0;
}
