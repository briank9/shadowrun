// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_006a4990();
};

// FUNCTION: 006a4990
void S::FUN_006a4990()
{
    f_28 &= 0xfffffeff;
}
