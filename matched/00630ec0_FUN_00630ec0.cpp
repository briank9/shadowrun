// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x14];
    int f_14;
    bool FUN_00630ec0();
};

// FUNCTION: 00630ec0
bool S::FUN_00630ec0()
{
    return f_14 == 9;
}
