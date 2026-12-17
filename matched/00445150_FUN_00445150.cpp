// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00445150();
};

// FUNCTION: 00445150
char* S::FUN_00445150()
{
    return f_4 + 4;
}
