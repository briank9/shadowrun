// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0085d2e0();
};

// FUNCTION: 0085d2e0
bool S::FUN_0085d2e0()
{
    return f_4 == f_8;
}
