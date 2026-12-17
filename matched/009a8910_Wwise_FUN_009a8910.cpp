// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4c];
    int f_4c;
    int* Wwise_FUN_009a8910();
};

// FUNCTION: 009a8910
int* S::Wwise_FUN_009a8910()
{
    return &f_4c;
}
