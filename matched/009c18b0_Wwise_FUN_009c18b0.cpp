// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x28];
    int f_28;
    int f_2c;
    void Wwise_FUN_009c18b0();
};

// FUNCTION: 009c18b0
void S::Wwise_FUN_009c18b0()
{
    f_2c = f_28;
}
