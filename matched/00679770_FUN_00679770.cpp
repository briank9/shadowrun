// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1150];
    char f_1150;
    void FUN_00679770(char);
};

// FUNCTION: 00679770
void S::FUN_00679770(char a0)
{
    f_1150 = a0;
}
