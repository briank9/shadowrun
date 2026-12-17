// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00811c70();
};

// FUNCTION: 00811c70
bool S::FUN_00811c70()
{
    return f_4 == f_8;
}
