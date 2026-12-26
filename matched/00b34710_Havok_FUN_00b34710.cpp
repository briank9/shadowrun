// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x40 of the object to 1.
// NAME: Havok_Obj_SetValues_00b34710
struct S {
    char pad_0[0x40];
    char f_40;
    void Havok_FUN_00b34710(int, int);
};

// FUNCTION: 00b34710
void S::Havok_FUN_00b34710(int a0, int a1)
{
    f_40 = 1;
}
