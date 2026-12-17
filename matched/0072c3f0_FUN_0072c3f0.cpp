// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xbb4];
    int f_bb4;
    void FUN_0072c3f0(int);
};

// FUNCTION: 0072c3f0
void S::FUN_0072c3f0(int a0)
{
    f_bb4 = a0;
}
