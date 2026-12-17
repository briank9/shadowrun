// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00586090();
};

// FUNCTION: 00586090
bool S::FUN_00586090()
{
    return f_4 == f_8;
}
