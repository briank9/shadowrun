// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x55c];
    int f_55c;
    void FUN_006fb980(int);
};

// FUNCTION: 006fb980
void S::FUN_006fb980(int a0)
{
    f_55c = a0;
}
