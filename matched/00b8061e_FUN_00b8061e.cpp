// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_00b8061e();
};

// FUNCTION: 00b8061e
bool S::FUN_00b8061e()
{
    return f_8 == 0;
}
