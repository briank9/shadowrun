// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00917030();
};

// FUNCTION: 00917030
bool S::FUN_00917030()
{
    return f_4 == f_8;
}
