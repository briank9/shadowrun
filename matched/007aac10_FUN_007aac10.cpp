// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x790];
    int f_790;
    int* FUN_007aac10();
};

// FUNCTION: 007aac10
int* S::FUN_007aac10()
{
    return &f_790;
}
