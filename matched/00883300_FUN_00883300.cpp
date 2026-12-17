// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00883300();
};

// FUNCTION: 00883300
bool S::FUN_00883300()
{
    return f_4 == f_8;
}
