// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x26c];
    int f_26c;
    int* FUN_006fba30();
};

// FUNCTION: 006fba30
int* S::FUN_006fba30()
{
    return &f_26c;
}
