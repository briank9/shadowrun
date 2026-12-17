// STATUS: MATCH
struct S {
    char pad_0[0x1c];
    unsigned f_1c;
    int FUN_009bb7a0();
};

// FUNCTION: 009bb7a0
int S::FUN_009bb7a0()
{
    return (f_1c >> 1) & 1;
}
