// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x130];
    int f_130;
    bool FUN_00786970();
};

// FUNCTION: 00786970
bool S::FUN_00786970()
{
    return f_130 == 1;
}
