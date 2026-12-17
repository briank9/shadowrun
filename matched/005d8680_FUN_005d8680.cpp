// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_005d8680();
};

// FUNCTION: 005d8680
int* S::FUN_005d8680()
{
    return &f_60;
}
