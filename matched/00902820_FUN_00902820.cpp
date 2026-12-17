// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x430];
    int f_430;
    int* FUN_00902820();
};

// FUNCTION: 00902820
int* S::FUN_00902820()
{
    return &f_430;
}
