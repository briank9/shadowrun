// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xc];
    int f_c;
    void Havok_FUN_00ab39c0(int);
};

// FUNCTION: 00ab39c0
void S::Havok_FUN_00ab39c0(int a0)
{
    f_c = a0;
}
