// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x10 of the object; virtual function 05 in the vtable 00f634c0 (play and continue) and 21 more classes.
// NAME: Wwise_SetValue_10_009a93f0
struct S {
    char pad_0[0x10];
    int f_10;
    void Wwise_FUN_009a93f0(int);
};

// FUNCTION: 009a93f0
void S::Wwise_FUN_009a93f0(int a0)
{
    f_10 = a0;
}
