// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x28];
    char f_28;
    void FUN_00888540(char);
};

// FUNCTION: 00888540
void S::FUN_00888540(char a0)
{
    f_28 = a0;
}
