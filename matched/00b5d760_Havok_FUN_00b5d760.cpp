// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 of the object.
// NAME: Havok_Obj_Clear_00b5d760
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b5d760();
};

// FUNCTION: 00b5d760
void S::Havok_FUN_00b5d760()
{
    f_4 = 0;
}
