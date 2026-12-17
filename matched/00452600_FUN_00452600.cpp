// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x58];
    char f_58;
    void FUN_00452600(char);
};

// FUNCTION: 00452600
void S::FUN_00452600(char a0)
{
    f_58 = a0;
}
