// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0xc];
    int f_c;
    bool FUN_00476b30();
};

// FUNCTION: 00476b30
bool S::FUN_00476b30()
{
    return f_c == 0;
}
