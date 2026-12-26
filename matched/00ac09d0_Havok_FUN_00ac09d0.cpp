// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 3, sets +0x30 to 5 and returns the object.
// NAME: Havok_Obj_Init_00ac09d0
struct S {
    short f_0;
    char pad_2[0x2e];
    short f_30;
    S* Havok_FUN_00ac09d0();
};

// FUNCTION: 00ac09d0
S* S::Havok_FUN_00ac09d0()
{
    f_0 = 3;
    f_30 = 5;
    return this;
}
