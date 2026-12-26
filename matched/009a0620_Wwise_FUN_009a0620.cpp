// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets +0x00 of the object to -1, clears +0x80 and returns the object.
// NAME: Wwise_Obj_Init_009a0620
struct S {
    int f_0;
    char pad_4[0x7c];
    int f_80;
    S* Wwise_FUN_009a0620();
};

// FUNCTION: 009a0620
S* S::Wwise_FUN_009a0620()
{
    f_0 = 0xffffffff;
    f_80 = 0;
    return this;
}
