// STATUS: MATCH (automatch: template cmpconst)
struct S {
    int f_0;
    bool FUN_0063ae20();
};

// FUNCTION: 0063ae20
bool S::FUN_0063ae20()
{
    return f_0 == 0x80000000;
}
