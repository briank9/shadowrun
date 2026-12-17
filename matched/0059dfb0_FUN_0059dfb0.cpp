// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0059dfb0();
};

// FUNCTION: 0059dfb0
bool S::FUN_0059dfb0()
{
    return f_4 == f_8;
}
