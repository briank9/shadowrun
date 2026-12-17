// STATUS: MATCH (automatch: template testzero)
struct S {
    char pad_0[0x264];
    int f_264;
    bool FUN_006fb990();
};

// FUNCTION: 006fb990
bool S::FUN_006fb990()
{
    return f_264 != 0;
}
