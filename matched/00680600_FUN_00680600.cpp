// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xac];
    int f_ac;
    int* FUN_00680600();
};

// FUNCTION: 00680600
int* S::FUN_00680600()
{
    return &f_ac;
}
