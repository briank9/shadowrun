// STATUS: MATCH
// DOES: [Core] Returns the address the byte at offset 0x10 points to, counted from the record, when the byte at offset 0x18 is 1; else null.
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
