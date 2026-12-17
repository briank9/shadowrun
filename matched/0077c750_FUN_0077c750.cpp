// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x320];
    int f_320;
    int* FUN_0077c750();
};

// FUNCTION: 0077c750
int* S::FUN_0077c750()
{
    return &f_320;
}
