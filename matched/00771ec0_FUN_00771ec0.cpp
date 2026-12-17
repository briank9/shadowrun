// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00771ec0();
};

// FUNCTION: 00771ec0
bool S::FUN_00771ec0()
{
    return f_4 == f_8;
}
