// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0082aa10();
};

// FUNCTION: 0082aa10
bool S::FUN_0082aa10()
{
    return f_4 == f_8;
}
