// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x38];
    int f_38;
    void FUN_00403370();
};

// FUNCTION: 00403370
void S::FUN_00403370()
{
    f_38 = 1;
}
