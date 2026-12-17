// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x124];
    int f_124;
    void FUN_007a5f30();
};

// FUNCTION: 007a5f30
void S::FUN_007a5f30()
{
    f_124 += -0x1;
}
