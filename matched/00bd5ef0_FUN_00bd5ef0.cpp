// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00bd5ef0();
};

// FUNCTION: 00bd5ef0
bool S::FUN_00bd5ef0()
{
    return f_4 == f_8;
}
