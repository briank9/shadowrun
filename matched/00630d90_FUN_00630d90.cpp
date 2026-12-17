// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x4];
    int f_4;
    bool FUN_00630d90();
};

// FUNCTION: 00630d90
bool S::FUN_00630d90()
{
    return f_4 == 3;
}
