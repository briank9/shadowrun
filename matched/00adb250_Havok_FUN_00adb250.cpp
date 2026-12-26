// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x14, +0x10 and +0x00 of the object and returns the object.
// NAME: Havok_Obj_Clear_00adb250
struct S {
    int f_0;
    char pad_4[0xc];
    int f_10;
    int f_14;
    S* Havok_FUN_00adb250();
};

// FUNCTION: 00adb250
S* S::Havok_FUN_00adb250()
{
    f_14 = 0;
    f_10 = 0;
    f_0 = 0;
    return this;
}
