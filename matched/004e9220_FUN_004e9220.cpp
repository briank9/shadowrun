// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x80];
    int f_80;
    int* FUN_004e9220();
};

// FUNCTION: 004e9220
int* S::FUN_004e9220()
{
    return &f_80;
}
