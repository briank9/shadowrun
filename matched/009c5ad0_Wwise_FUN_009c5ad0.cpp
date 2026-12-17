// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    void Wwise_FUN_009c5ad0();
};

// FUNCTION: 009c5ad0
void S::Wwise_FUN_009c5ad0()
{
    f_c = f_8;
}
