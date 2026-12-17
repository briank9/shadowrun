// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    bool FUN_0063ed20();
};

// FUNCTION: 0063ed20
bool S::FUN_0063ed20()
{
    return f_1e0 != 0;
}
