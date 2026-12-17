// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4b4];
    int f_4b4;
    void FUN_005ce4b0();
};

// FUNCTION: 005ce4b0
void S::FUN_005ce4b0()
{
    f_4b4 += 1;
}
