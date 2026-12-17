// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x144];
    int f_144;
    int* FUN_006fba50();
};

// FUNCTION: 006fba50
int* S::FUN_006fba50()
{
    return &f_144;
}
