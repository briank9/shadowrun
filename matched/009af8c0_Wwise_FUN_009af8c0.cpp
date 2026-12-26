// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x04, +0x08 and +0x0c of the object and returns the object.
// NAME: Wwise_Obj_Clear_009af8c0
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* Wwise_FUN_009af8c0();
};

// FUNCTION: 009af8c0
S* S::Wwise_FUN_009af8c0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
