// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0xe7c];
    int f_e7c;
    bool FUN_0063c7d0();
};

// FUNCTION: 0063c7d0
bool S::FUN_0063c7d0()
{
    return f_e7c == 2;
}
