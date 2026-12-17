// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x19c];
    int f_19c;
    void FUN_0071d980(int);
};

// FUNCTION: 0071d980
void S::FUN_0071d980(int a0)
{
    f_19c = a0;
}
