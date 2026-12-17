// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x37];
    char f_37;
    void FUN_0073b5d0(char);
};

// FUNCTION: 0073b5d0
void S::FUN_0073b5d0(char a0)
{
    f_37 = a0;
}
