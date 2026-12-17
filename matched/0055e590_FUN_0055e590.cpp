// STATUS: MATCH (automatch: template fieldeq)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_0055e590();
};

// FUNCTION: 0055e590
bool S::FUN_0055e590()
{
    return f_4 == f_8;
}
