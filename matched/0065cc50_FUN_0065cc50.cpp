// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x4];
    int f_4;
    bool FUN_0065cc50();
};

// FUNCTION: 0065cc50
bool S::FUN_0065cc50()
{
    return f_4 != 0;
}
