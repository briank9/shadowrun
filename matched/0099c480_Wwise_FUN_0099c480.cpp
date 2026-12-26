// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x00, +0x04 and +0x08 of the object and returns the object.
// NAME: Wwise_Obj_Clear_0099c480
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* Wwise_FUN_0099c480();
};

// FUNCTION: 0099c480
S* S::Wwise_FUN_0099c480()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
