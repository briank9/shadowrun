// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to -47 and clears +0x04.
// NAME: Havok_Obj_SetValues_00ac1e40
struct S {
    int f_0;
    short f_4;
    void Havok_FUN_00ac1e40();
};

// FUNCTION: 00ac1e40
void S::Havok_FUN_00ac1e40()
{
    f_0 = 0xffffffd1;
    f_4 = 0;
}
