// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x290];
    int f_290;
    int* FUN_00770ae0();
};

// FUNCTION: 00770ae0
int* S::FUN_00770ae0()
{
    return &f_290;
}
