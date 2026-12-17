// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_007abac0();
};

// FUNCTION: 007abac0
bool S::FUN_007abac0()
{
    return f_4 == f_8;
}
