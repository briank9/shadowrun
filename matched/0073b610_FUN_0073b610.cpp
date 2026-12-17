// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x3c];
    int f_3c;
    void FUN_0073b610(int);
};

// FUNCTION: 0073b610
void S::FUN_0073b610(int a0)
{
    f_3c = a0;
}
