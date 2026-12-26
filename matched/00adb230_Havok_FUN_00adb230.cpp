// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00, +0x1c, +0x1e and +0x20 of the object and returns the object.
// NAME: Havok_Obj_Clear_00adb230
struct S {
    int f_0;
    char pad_4[0x18];
    char f_1c;
    char pad_1d[0x1];
    short f_1e;
    int f_20;
    S* Havok_FUN_00adb230();
};

// FUNCTION: 00adb230
S* S::Havok_FUN_00adb230()
{
    f_0 = 0;
    f_1c = 0;
    f_1e = 0;
    f_20 = 0;
    return this;
}
