// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x10 of the object; virtual function 0A in the vtable 00f638a0 (switch container) and 14 more classes.
// NAME: Wwise_SetValue_10_009aa4d0
struct S {
    char pad_0[0x10];
    int f_10;
    void Wwise_FUN_009aa4d0(int);
};

// FUNCTION: 009aa4d0
void S::Wwise_FUN_009aa4d0(int a0)
{
    f_10 = a0;
}
