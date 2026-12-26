// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x28 of the object.
// NAME: Wwise_SetValue_28_009c27b0
struct S {
    char pad_0[0x28];
    int f_28;
    void Wwise_FUN_009c27b0(int);
};

// FUNCTION: 009c27b0
void S::Wwise_FUN_009c27b0(int a0)
{
    f_28 = a0;
}
