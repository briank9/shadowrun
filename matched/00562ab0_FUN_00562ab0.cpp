// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00562ab0();
};

// FUNCTION: 00562ab0
bool S::FUN_00562ab0()
{
    return f_4 == f_8;
}
