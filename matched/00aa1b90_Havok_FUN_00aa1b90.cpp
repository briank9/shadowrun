// STATUS: MATCH (automatch: template setter)
// DOES: [Reflection] Stores the low byte of the argument at +0x0d of the object.
// NAME: Havok_Obj_StoreValues_00aa1b90
struct S {
    char pad_0[0xd];
    char f_d;
    void Havok_FUN_00aa1b90(char);
};

// FUNCTION: 00aa1b90
void S::Havok_FUN_00aa1b90(char a0)
{
    f_d = a0;
}
