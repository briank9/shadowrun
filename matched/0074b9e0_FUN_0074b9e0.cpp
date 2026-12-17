// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0xe00];
    int f_e00;
    bool FUN_0074b9e0();
};

// FUNCTION: 0074b9e0
bool S::FUN_0074b9e0()
{
    return f_e00 != 0;
}
