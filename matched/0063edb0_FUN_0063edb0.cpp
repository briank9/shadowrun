// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0xe80];
    int f_e80;
    bool FUN_0063edb0();
};

// FUNCTION: 0063edb0
bool S::FUN_0063edb0()
{
    return f_e80 == 4;
}
