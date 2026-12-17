// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_005f2af0();
};

// FUNCTION: 005f2af0
bool S::FUN_005f2af0()
{
    return f_4 == f_8;
}
