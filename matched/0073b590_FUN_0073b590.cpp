// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x2c];
    int f_2c;
    void FUN_0073b590(int);
};

// FUNCTION: 0073b590
void S::FUN_0073b590(int a0)
{
    f_2c = a0;
}
