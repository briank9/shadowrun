// STATUS: MATCH (automatch: template setter)
// DOES: [Animation] Stores the low byte of the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00bda560
struct S {
    char f_0;
    void Havok_FUN_00bda560(char);
};

// FUNCTION: 00bda560
void S::Havok_FUN_00bda560(char a0)
{
    f_0 = a0;
}
