// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_008da5e0();
};

// FUNCTION: 008da5e0
bool S::FUN_008da5e0()
{
    return f_8 == 0;
}
