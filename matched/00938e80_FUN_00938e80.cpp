// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_00938e80();
};

// FUNCTION: 00938e80
bool S::FUN_00938e80()
{
    return f_8 == 0;
}
