// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_004e9280();
};

// FUNCTION: 004e9280
bool S::FUN_004e9280()
{
    return f_4 == f_8;
}
