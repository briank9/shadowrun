// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x7c and returns the object.
// NAME: Wwise_Obj_Clear_009a6a60
struct S {
    char pad_0[0x7c];
    int f_7c;
    S* Wwise_FUN_009a6a60();
};

// FUNCTION: 009a6a60
S* S::Wwise_FUN_009a6a60()
{
    f_7c = 0;
    return this;
}
