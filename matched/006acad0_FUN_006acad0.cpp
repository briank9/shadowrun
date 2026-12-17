// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x190];
    int f_190;
    int FUN_006acad0();
};

// FUNCTION: 006acad0
int S::FUN_006acad0()
{
    return f_190 & 1;
}
