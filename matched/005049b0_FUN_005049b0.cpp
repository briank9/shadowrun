// STATUS: MATCH
struct S {
    char pad_0[0x10];
    signed char f_10;
    char pad_11[7];
    char f_18;
};

// FUNCTION: 005049b0
int FUN_005049b0(S* p)
{
    if (p->f_18 == 1)
        return (int)p + p->f_10;
    return 0;
}
