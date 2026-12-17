// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_007a9a10();
};

// FUNCTION: 007a9a10
bool S::FUN_007a9a10()
{
    return f_8 == 0;
}
