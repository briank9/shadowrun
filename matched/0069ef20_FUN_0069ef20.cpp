// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xe8];
    int f_e8;
    int* FUN_0069ef20();
};

// FUNCTION: 0069ef20
int* S::FUN_0069ef20()
{
    return &f_e8;
}
