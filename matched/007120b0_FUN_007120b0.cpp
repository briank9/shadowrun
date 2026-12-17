// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x1d8];
    char f_1d8;
    char f_1d9;
    void FUN_007120b0();
};

// FUNCTION: 007120b0
void S::FUN_007120b0()
{
    f_1d8 = 1;
    f_1d9 = 0;
}
