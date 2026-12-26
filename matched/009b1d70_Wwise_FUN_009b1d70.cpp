// STATUS: MATCH
// DOES: [Audio] Passes a new switch value on to the container when its switch group is set (called through a second base class).
// NAME: Wwise::SwitchCntr_OnSwitchChanged_009b1d70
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
