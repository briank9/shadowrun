// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0xbc0];
    int f_bc0;
    void FUN_008eb130();
};

// FUNCTION: 008eb130
void S::FUN_008eb130()
{
    f_bc0 += 1;
}
