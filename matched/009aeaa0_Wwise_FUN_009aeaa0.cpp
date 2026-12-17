// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009aeaa0();
};

// FUNCTION: 009aeaa0
void S::Wwise_FUN_009aeaa0()
{
    f_8 = f_4;
}
