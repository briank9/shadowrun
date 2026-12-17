// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_005d3d60();
};

// FUNCTION: 005d3d60
int* S::FUN_005d3d60()
{
    return &f_40;
}
