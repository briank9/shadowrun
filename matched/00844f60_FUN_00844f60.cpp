// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x240];
    int f_240;
    int* FUN_00844f60();
};

// FUNCTION: 00844f60
int* S::FUN_00844f60()
{
    return &f_240;
}
