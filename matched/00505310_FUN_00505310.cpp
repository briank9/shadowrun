// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00505310();
};

// FUNCTION: 00505310
int S::FUN_00505310()
{
    return f_8 & 0x3fffffff;
}
