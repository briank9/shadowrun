// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_006b1ba0();
};

// FUNCTION: 006b1ba0
bool S::FUN_006b1ba0()
{
    return f_8 == 0;
}
