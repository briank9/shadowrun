// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x84];
    int f_84;
    int* FUN_00738d00();
};

// FUNCTION: 00738d00
int* S::FUN_00738d00()
{
    return &f_84;
}
