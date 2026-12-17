// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xb8c];
    int f_b8c;
    void FUN_00770a80(int);
};

// FUNCTION: 00770a80
void S::FUN_00770a80(int a0)
{
    f_b8c = a0;
}
