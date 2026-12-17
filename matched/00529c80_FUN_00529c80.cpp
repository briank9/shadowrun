// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x98];
    int f_98;
    int* FUN_00529c80();
};

// FUNCTION: 00529c80
int* S::FUN_00529c80()
{
    return &f_98;
}
