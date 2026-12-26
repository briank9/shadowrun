// STATUS: MATCH (unlisted_2609: subtract-from-field setter)
// DOES: [Physics] Stores the value at +0x04 of the object minus the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00b32820
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b32820(int);
};

// FUNCTION: 00b32820
void S::Havok_FUN_00b32820(int a0)
{
    f_4 -= a0;
}
