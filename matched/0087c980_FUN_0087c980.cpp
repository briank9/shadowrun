// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0087c980();
};

// FUNCTION: 0087c980
bool S::FUN_0087c980()
{
    return f_4 == f_8;
}
