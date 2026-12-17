// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x88];
    int f_88;
    bool FUN_00b8829a();
};

// FUNCTION: 00b8829a
bool S::FUN_00b8829a()
{
    return f_88 != 0;
}
