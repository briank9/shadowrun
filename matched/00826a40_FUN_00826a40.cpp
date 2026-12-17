// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_00826a40();
};

// FUNCTION: 00826a40
int* S::FUN_00826a40()
{
    return &f_78;
}
