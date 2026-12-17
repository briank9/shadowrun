// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0093bc00();
};

// FUNCTION: 0093bc00
bool S::FUN_0093bc00()
{
    return f_4 == f_8;
}
