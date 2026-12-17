// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00547d50();
};

// FUNCTION: 00547d50
void S::FUN_00547d50()
{
    f_84 |= 2;
}
