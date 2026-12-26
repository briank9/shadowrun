// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x04 of the object.
// NAME: Wwise_Obj_Clear_009bf280
struct S {
    char pad_0[0x4];
    int f_4;
    void Wwise_FUN_009bf280();
};

// FUNCTION: 009bf280
void S::Wwise_FUN_009bf280()
{
    f_4 = 0;
}
