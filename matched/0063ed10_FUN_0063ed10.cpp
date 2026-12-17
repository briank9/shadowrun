// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    bool FUN_0063ed10();
};

// FUNCTION: 0063ed10
bool S::FUN_0063ed10()
{
    return f_1e0 == 4;
}
