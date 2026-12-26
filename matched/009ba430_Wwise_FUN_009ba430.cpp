// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x10, +0x14 and +0x18 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009ba430
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    int f_18;
    S* Wwise_FUN_009ba430();
};

// FUNCTION: 009ba430
S* S::Wwise_FUN_009ba430()
{
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    return this;
}
