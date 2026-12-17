// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x88];
    int f_88;
    void Wwise_FUN_009dac70();
};

// FUNCTION: 009dac70
void S::Wwise_FUN_009dac70()
{
    f_88 |= 0x80;
}
