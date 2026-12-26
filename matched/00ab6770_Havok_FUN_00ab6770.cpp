// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 2, sets +0x90 to 7 and returns the object.
// NAME: Havok_Obj_Init_00ab6770
struct S {
    short f_0;
    char pad_2[0x8e];
    short f_90;
    S* Havok_FUN_00ab6770();
};

// FUNCTION: 00ab6770
S* S::Havok_FUN_00ab6770()
{
    f_0 = 2;
    f_90 = 7;
    return this;
}
