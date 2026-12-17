// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_0093f1d0();
};

// FUNCTION: 0093f1d0
bool S::FUN_0093f1d0()
{
    return f_8 == 0;
}
