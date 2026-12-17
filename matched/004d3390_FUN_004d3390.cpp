// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x48];
    int f_48;
    int* FUN_004d3390();
};

// FUNCTION: 004d3390
int* S::FUN_004d3390()
{
    return &f_48;
}
