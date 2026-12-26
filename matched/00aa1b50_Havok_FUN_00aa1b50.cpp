// STATUS: MATCH (automatch: template setter)
// DOES: [Reflection] Stores the low byte of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00aa1b50
struct S {
    char f_0;
    void Havok_FUN_00aa1b50(char);
};

// FUNCTION: 00aa1b50
void S::Havok_FUN_00aa1b50(char a0)
{
    f_0 = a0;
}
