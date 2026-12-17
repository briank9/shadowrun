// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x90];
    int f_90;
    int* FUN_0061c880();
};

// FUNCTION: 0061c880
int* S::FUN_0061c880()
{
    return &f_90;
}
