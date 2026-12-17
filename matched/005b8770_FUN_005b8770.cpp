// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_005b8770();
};

// FUNCTION: 005b8770
bool S::FUN_005b8770()
{
    return f_4 == f_8;
}
