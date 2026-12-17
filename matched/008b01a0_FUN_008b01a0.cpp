// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_008b01a0();
};

// FUNCTION: 008b01a0
bool S::FUN_008b01a0()
{
    return f_4 == f_8;
}
