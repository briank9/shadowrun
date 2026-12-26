// STATUS: MATCH (automatch: template setter)
// DOES: [Audio] Stores the argument at +0x10 of the object.
// NAME: Wwise_SetValue_10_009d2720
struct S {
    char pad_0[0x10];
    int f_10;
    void Wwise_FUN_009d2720(int);
};

// FUNCTION: 009d2720
void S::Wwise_FUN_009d2720(int a0)
{
    f_10 = a0;
}
