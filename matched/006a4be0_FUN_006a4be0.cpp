// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int FUN_006a4be0();
};

// FUNCTION: 006a4be0
unsigned int S::FUN_006a4be0()
{
    return f_28 >> 0x1b;
}
