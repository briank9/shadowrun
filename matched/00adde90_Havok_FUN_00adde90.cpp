// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x10 of the object to 16, clears +0x14, sets +0x18 to 1024 and returns the object.
// NAME: Havok_Obj_Init_00adde90
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    int f_18;
    S* Havok_FUN_00adde90();
};

// FUNCTION: 00adde90
S* S::Havok_FUN_00adde90()
{
    f_10 = 0x10;
    f_14 = 0;
    f_18 = 0x400;
    return this;
}
