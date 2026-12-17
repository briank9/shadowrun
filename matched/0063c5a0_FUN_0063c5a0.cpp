// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x170];
    int f_170;
    bool FUN_0063c5a0();
};

// FUNCTION: 0063c5a0
bool S::FUN_0063c5a0()
{
    return f_170 == 2;
}
