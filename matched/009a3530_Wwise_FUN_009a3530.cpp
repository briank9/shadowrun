// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x08, +0x0c and +0x10 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009a3530
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    int f_10;
    S* Wwise_FUN_009a3530();
};

// FUNCTION: 009a3530
S* S::Wwise_FUN_009a3530()
{
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
