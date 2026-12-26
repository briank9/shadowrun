// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00aaa210
struct S {
    char f_0;
    void Havok_FUN_00aaa210(char);
};

// FUNCTION: 00aaa210
void S::Havok_FUN_00aaa210(char a0)
{
    f_0 = a0;
}
