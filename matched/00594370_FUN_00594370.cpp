// STATUS: MATCH (automatch: template cmpconst)
struct S {
    char pad_0[0x4];
    int f_4;
    bool FUN_00594370();
};

// FUNCTION: 00594370
bool S::FUN_00594370()
{
    return f_4 != -0x1;
}
