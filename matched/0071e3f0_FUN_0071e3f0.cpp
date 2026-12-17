// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x440];
    int f_440;
    int* FUN_0071e3f0();
};

// FUNCTION: 0071e3f0
int* S::FUN_0071e3f0()
{
    return &f_440;
}
