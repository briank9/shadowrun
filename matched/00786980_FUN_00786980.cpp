// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x130];
    int f_130;
    bool FUN_00786980();
};

// FUNCTION: 00786980
bool S::FUN_00786980()
{
    return f_130 == 2;
}
