// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x04 of the object.
// NAME: Wwise_SetValue_04
struct S {
    char pad_0[0x4];
    int f_4;
    void Wwise_FUN_009b5f00(int);
};

// FUNCTION: 009b5f00
void S::Wwise_FUN_009b5f00(int a0)
{
    f_4 = a0;
}
