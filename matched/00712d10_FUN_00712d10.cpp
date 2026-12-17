// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0xc];
    int f_c;
    bool FUN_00712d10();
};

// FUNCTION: 00712d10
bool S::FUN_00712d10()
{
    return f_c == 2;
}
