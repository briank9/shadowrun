// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x0c, +0x10 and +0x14 of the object, sets +0x1c to -1 and returns the object.
// NAME: Wwise_Obj_Init_009c5130
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int f_14;
    char pad_18[0x4];
    int f_1c;
    S* Wwise_FUN_009c5130();
};

// FUNCTION: 009c5130
S* S::Wwise_FUN_009c5130()
{
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_1c = 0xffffffff;
    return this;
}
