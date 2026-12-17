// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x13c];
    int f_13c;
    int* FUN_00680640();
};

// FUNCTION: 00680640
int* S::FUN_00680640()
{
    return &f_13c;
}
