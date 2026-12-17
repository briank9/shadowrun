// STATUS: MATCH (automatch: template stores)
struct S {
    char f_0;
    char pad_1[0xb];
    int f_c;
    S* FUN_0065f660();
};

// FUNCTION: 0065f660
S* S::FUN_0065f660()
{
    f_c = 0x80000000;
    f_0 = 0;
    return this;
}
