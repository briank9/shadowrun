// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x30];
    int f_30;
    int f_34;
    void FUN_00669370();
};

// FUNCTION: 00669370
void S::FUN_00669370()
{
    f_30 = 0;
    f_34 = 0x80000000;
}
