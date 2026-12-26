// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 of the object; its address is used by DamageHistoryEntry_Create.
// NAME: Havok_Obj_Clear_00b0c200
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b0c200();
};

// FUNCTION: 00b0c200
void S::Havok_FUN_00b0c200()
{
    f_4 = 0;
}
