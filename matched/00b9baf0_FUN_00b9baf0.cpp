// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0xb4];
    int f_b4;
    bool FUN_00b9baf0();
};

// FUNCTION: 00b9baf0
bool S::FUN_00b9baf0()
{
    return f_b4 != 0;
}
