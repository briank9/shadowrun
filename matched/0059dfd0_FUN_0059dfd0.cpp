// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0059dfd0();
};

// FUNCTION: 0059dfd0
bool S::FUN_0059dfd0()
{
    return f_4 == f_8;
}
