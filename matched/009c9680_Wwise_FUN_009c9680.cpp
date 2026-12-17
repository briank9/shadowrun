// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009c9680();
};

// FUNCTION: 009c9680
void S::Wwise_FUN_009c9680()
{
    f_8 = f_4;
}
