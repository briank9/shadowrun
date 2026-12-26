// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00abdc20
struct S {
    char f_0;
    void Havok_FUN_00abdc20(char);
};

// FUNCTION: 00abdc20
void S::Havok_FUN_00abdc20(char a0)
{
    f_0 = a0;
}
