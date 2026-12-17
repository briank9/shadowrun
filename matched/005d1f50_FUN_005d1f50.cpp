// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_005d1f50();
};

// FUNCTION: 005d1f50
bool S::FUN_005d1f50()
{
    return f_4 == f_8;
}
