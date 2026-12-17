// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x4];
    char f_4;
    void FUN_004f5d80(char);
};

// FUNCTION: 004f5d80
void S::FUN_004f5d80(char a0)
{
    f_4 = a0;
}
