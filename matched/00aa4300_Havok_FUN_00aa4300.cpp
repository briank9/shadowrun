// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the low byte of the argument at +0x40 of the object.
// NAME: Havok_Obj_StoreValues_00aa4300
struct S {
    char pad_0[0x40];
    char f_40;
    void Havok_FUN_00aa4300(char);
};

// FUNCTION: 00aa4300
void S::Havok_FUN_00aa4300(char a0)
{
    f_40 = a0;
}
