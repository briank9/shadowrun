// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    char f_4;
    char pad_5[0x3f];
    char f_44;
    void FUN_004093b0();
};

// FUNCTION: 004093b0
void S::FUN_004093b0()
{
    f_44 = 1;
    f_4 = 0;
}
