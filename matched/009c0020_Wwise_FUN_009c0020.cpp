// STATUS: 88.5% (volatile b read; cl keeps e in ecx where the original uses edx)
struct S {
    char pad_0[4];
    int b_4;
    int e_8;
    int Wwise_FUN_009c0020();
};

// FUNCTION: 009c0020
int S::Wwise_FUN_009c0020()
{
    int b = *(volatile int*)&b_4;
    return (e_8 - b) / 24;
}
