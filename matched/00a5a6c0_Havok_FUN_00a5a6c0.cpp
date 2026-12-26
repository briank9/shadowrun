// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 of the object.
// NAME: Havok_Obj_Clear_00a5a6c0
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00a5a6c0();
};

// FUNCTION: 00a5a6c0
void S::Havok_FUN_00a5a6c0()
{
    f_4 = 0;
}
