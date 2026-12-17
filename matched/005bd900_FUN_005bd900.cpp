// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x492];
    char f_492;
    void FUN_005bd900(char);
};

// FUNCTION: 005bd900
void S::FUN_005bd900(char a0)
{
    f_492 = a0;
}
