// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00888f80();
};

// FUNCTION: 00888f80
bool S::FUN_00888f80()
{
    return f_4 == f_8;
}
