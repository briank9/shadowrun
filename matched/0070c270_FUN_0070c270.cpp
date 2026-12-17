// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x21c];
    int f_21c;
    void FUN_0070c270(int);
};

// FUNCTION: 0070c270
void S::FUN_0070c270(int a0)
{
    f_21c = a0;
}
