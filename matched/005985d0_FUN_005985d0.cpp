// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x159];
    char f_159;
    void FUN_005985d0(char);
};

// FUNCTION: 005985d0
void S::FUN_005985d0(char a0)
{
    f_159 = a0;
}
