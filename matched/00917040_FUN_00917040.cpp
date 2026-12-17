// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00917040();
};

// FUNCTION: 00917040
bool S::FUN_00917040()
{
    return f_4 == f_8;
}
