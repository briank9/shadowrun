// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x40 of the object; virtual function 32 in the vtable 00f638a0 (switch container) and 13 more classes.
// NAME: Wwise_SetValue_40
struct S {
    char pad_0[0x40];
    int f_40;
    void Wwise_FUN_009b9d50(int);
};

// FUNCTION: 009b9d50
void S::Wwise_FUN_009b9d50(int a0)
{
    f_40 = a0;
}
