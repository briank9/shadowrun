// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x40];
    int f_40;
    bool FUN_0076fd10();
};

// FUNCTION: 0076fd10
bool S::FUN_0076fd10()
{
    return f_40 == 1;
}
