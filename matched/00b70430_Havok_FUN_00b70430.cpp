// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 of the object.
// NAME: Havok_Obj_Clear_00b70430
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b70430();
};

// FUNCTION: 00b70430
void S::Havok_FUN_00b70430()
{
    f_4 = 0;
}
