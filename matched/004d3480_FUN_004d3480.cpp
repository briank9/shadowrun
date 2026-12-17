// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_004d3480();
};

// FUNCTION: 004d3480
int* S::FUN_004d3480()
{
    return &f_60;
}
