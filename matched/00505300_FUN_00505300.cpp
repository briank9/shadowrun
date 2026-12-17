// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00505300();
};

// FUNCTION: 00505300
int S::FUN_00505300()
{
    return f_8 & 0x3fffffff;
}
