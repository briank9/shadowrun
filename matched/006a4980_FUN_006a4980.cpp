// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_006a4980();
};

// FUNCTION: 006a4980
void S::FUN_006a4980()
{
    f_28 |= 0x100;
}
