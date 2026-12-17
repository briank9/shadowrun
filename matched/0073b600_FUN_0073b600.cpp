// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x3a];
    char f_3a;
    void FUN_0073b600(char);
};

// FUNCTION: 0073b600
void S::FUN_0073b600(char a0)
{
    f_3a = a0;
}
