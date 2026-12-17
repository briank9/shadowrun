// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    bool FUN_0063ed30();
};

// FUNCTION: 0063ed30
bool S::FUN_0063ed30()
{
    return f_1e0 == 1;
}
