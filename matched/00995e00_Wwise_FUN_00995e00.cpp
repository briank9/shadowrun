// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* Wwise_FUN_00995e00();
};

// FUNCTION: 00995e00
int* S::Wwise_FUN_00995e00()
{
    return &f_4;
}
