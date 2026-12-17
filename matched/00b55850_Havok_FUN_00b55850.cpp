// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x38];
    int f_38;
    void Havok_FUN_00b55850(int);
};

// FUNCTION: 00b55850
void S::Havok_FUN_00b55850(int a0)
{
    f_38 = a0;
}
