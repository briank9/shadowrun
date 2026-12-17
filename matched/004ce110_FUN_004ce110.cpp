// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_004ce110();
};

// FUNCTION: 004ce110
int S::FUN_004ce110()
{
    return f_84 & 0x18;
}
