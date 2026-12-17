// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x30];
    char f_30;
    void FUN_008c1580();
};

// FUNCTION: 008c1580
void S::FUN_008c1580()
{
    f_30 = 1;
}
