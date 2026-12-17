// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_007d1990();
};

// FUNCTION: 007d1990
bool S::FUN_007d1990()
{
    return f_4 == f_8;
}
