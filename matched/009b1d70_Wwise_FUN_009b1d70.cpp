// STATUS: MATCH
// FUNCTION: 009b1d70
struct Wwise_Sub9b1d70 {
    void Target(int a, int b);
};
struct Wwise_O9b1d70 {
    char pad_0[0x10];
    volatile unsigned char f_10;
    void Wwise_FUN_009b1d70(int a, int b);
};

void Wwise_O9b1d70::Wwise_FUN_009b1d70(int a, int b)
{
    if (f_10)
        ((Wwise_Sub9b1d70*)((char*)this - 0xac))->Target(a, b);
}
