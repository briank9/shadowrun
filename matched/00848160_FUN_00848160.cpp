// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4d8];
    char f_4d8;
    void FUN_00848160();
};

// FUNCTION: 00848160
void S::FUN_00848160()
{
    f_4d8 = 1;
}
