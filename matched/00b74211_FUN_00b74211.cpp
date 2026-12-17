// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00b74211();
};

// FUNCTION: 00b74211
void S::FUN_00b74211()
{
    f_84 |= 2;
}
