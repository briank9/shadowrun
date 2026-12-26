// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x14, +0x18 and +0x1c of the object, sets +0x24 to -1 and returns the object.
// NAME: Wwise_Obj_Init_00995240
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    int f_1c;
    char pad_20[0x4];
    int f_24;
    S* Wwise_FUN_00995240();
};

// FUNCTION: 00995240
S* S::Wwise_FUN_00995240()
{
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    f_24 = 0xffffffff;
    return this;
}
