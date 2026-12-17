// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x2c121c];
    int f_2c121c;
    void FUN_0068c860(int);
};

// FUNCTION: 0068c860
void S::FUN_0068c860(int a0)
{
    f_2c121c = a0;
}
