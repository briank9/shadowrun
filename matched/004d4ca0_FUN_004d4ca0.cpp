// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x4];
    int f_4;
    bool FUN_004d4ca0();
};

// FUNCTION: 004d4ca0
bool S::FUN_004d4ca0()
{
    return f_4 == 2;
}
