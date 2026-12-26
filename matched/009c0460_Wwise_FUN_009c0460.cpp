// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x04, +0x08, +0x0c, +0x10 and +0x14 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009c0460
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* Wwise_FUN_009c0460();
};

// FUNCTION: 009c0460
S* S::Wwise_FUN_009c0460()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
