// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009de490();
};

// FUNCTION: 009de490
void S::Wwise_FUN_009de490()
{
    f_8 = f_4;
}
