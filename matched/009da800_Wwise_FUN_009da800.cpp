// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x88];
    int f_88;
    void Wwise_FUN_009da800();
};

// FUNCTION: 009da800
void S::Wwise_FUN_009da800()
{
    f_88 &= 0xffffffbf;
}
