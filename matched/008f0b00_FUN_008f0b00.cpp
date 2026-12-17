// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_008f0b00();
};

// FUNCTION: 008f0b00
int S::FUN_008f0b00()
{
    return f_8 & 0x3fffffff;
}
