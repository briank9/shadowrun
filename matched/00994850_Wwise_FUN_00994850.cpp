// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* Wwise_FUN_00994850();
};

// FUNCTION: 00994850
int* S::Wwise_FUN_00994850()
{
    return &f_40;
}
