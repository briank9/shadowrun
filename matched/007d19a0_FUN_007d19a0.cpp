// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_007d19a0();
};

// FUNCTION: 007d19a0
bool S::FUN_007d19a0()
{
    return f_4 == f_8;
}
