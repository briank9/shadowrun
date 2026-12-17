// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0xc8];
    int f_c8;
    void FUN_00b882d3();
};

// FUNCTION: 00b882d3
void S::FUN_00b882d3()
{
    f_c8 |= 1;
}
