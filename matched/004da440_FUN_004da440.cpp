// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_004da440();
};

// FUNCTION: 004da440
bool S::FUN_004da440()
{
    return f_8 == 0;
}
