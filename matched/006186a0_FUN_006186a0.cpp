// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_006186a0();
};

// FUNCTION: 006186a0
void S::FUN_006186a0()
{
    f_28 &= 0xfffffeff;
}
