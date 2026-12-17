// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* Wwise_FUN_009da020(int);
};

// FUNCTION: 009da020
int* S::Wwise_FUN_009da020(int i)
{
    return &f_4[i];
}
