// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00537410();
};

// FUNCTION: 00537410
bool S::FUN_00537410()
{
    return f_4 == f_8;
}
