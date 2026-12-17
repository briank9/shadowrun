// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0059dfc0();
};

// FUNCTION: 0059dfc0
bool S::FUN_0059dfc0()
{
    return f_4 == f_8;
}
