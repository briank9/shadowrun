// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x20];
    char f_20;
    void FUN_004ca4d0(char);
};

// FUNCTION: 004ca4d0
void S::FUN_004ca4d0(char a0)
{
    f_20 = a0;
}
