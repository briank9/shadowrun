// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* Wwise_FUN_009dde80(int);
};

// FUNCTION: 009dde80
int* S::Wwise_FUN_009dde80(int i)
{
    return &f_4[i];
}
