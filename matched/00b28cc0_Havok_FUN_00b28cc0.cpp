// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x04 of the object.
// NAME: Havok_Obj_Clear_00b28cc0
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b28cc0();
};

// FUNCTION: 00b28cc0
void S::Havok_FUN_00b28cc0()
{
    f_4 = 0;
}
