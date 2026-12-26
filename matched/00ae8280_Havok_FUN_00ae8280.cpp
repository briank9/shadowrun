// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 of the object.
// NAME: Havok_Obj_Clear_00ae8280
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00ae8280();
};

// FUNCTION: 00ae8280
void S::Havok_FUN_00ae8280()
{
    f_4 = 0;
}
