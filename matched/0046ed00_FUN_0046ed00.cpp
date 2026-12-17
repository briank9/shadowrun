// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0046ed00();
};

// FUNCTION: 0046ed00
bool S::FUN_0046ed00()
{
    return f_4 == f_8;
}
