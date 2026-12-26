// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0xb8 of the object.
// NAME: Wwise_SetValue_b8
struct S {
    char pad_0[0xb8];
    int f_b8;
    void Wwise_FUN_009ae4a0(int);
};

// FUNCTION: 009ae4a0
void S::Wwise_FUN_009ae4a0(int a0)
{
    f_b8 = a0;
}
